/// @file   <si/internal.h>
/// @brief  Internal header file of 'si-lib'

#pragma once
#include <limits>
#include <utility>
#include <algorithm>
#include <cmath>

namespace si {
	typedef double SIdouble; ///< internal datatype to hold the quantity's numerical value 
	namespace internal {
		// the dimensions of a physical quantity, specified by it's dimensional exponents.
		template <int exp1, int exp2, int exp3, int exp4, int exp5, int exp6, int exp7, int exp8>
		struct dimension {
			static constexpr int length = exp1, mass = exp2, time = exp3, temperature = exp4,
					     current = exp5, substance = exp6, luminous = exp7, data = exp8;
			const char* baseUnit = "m";
		};

		template <int Value>
		using value_dimension = dimension<Value, Value, Value, Value, Value, Value, Value, Value>;

		using dimensionless = value_dimension<0>; // dimensionless datatype with zero dimensions

		template <class, class>
		struct quantity;
		template <class, class>
		struct unit;

		template <class T>
		struct dimension_of { using type = dimensionless; };

		template <int exp1, int exp2, int exp3, int exp4, int exp5, int exp6, int exp7, int exp8>
		struct dimension_of<dimension<exp1, exp2, exp3, exp4, exp5, exp6, exp7, exp8>> {
			using type = dimension<exp1, exp2, exp3, exp4, exp5, exp6, exp7, exp8>;
		};

		template <class Dim, class T>
		struct dimension_of<quantity<Dim, T>> { using type = Dim; };

		template <class Dim, class Ratio>
		struct dimension_of<unit<Dim, Ratio>> { using type = Dim; };

		template <class T>
		using dimension_of_t = typename dimension_of<std::decay_t<T>>::type;

		template <class T>
		inline constexpr bool is_dimensionless_v = std::is_same_v<dimensionless, dimension_of_t<T>>;

#define DIM_OP(op_) dimension<Lhs::length op_ Rhs::length,           \
                              Lhs::mass op_ Rhs::mass,               \
                              Lhs::time op_ Rhs::time,               \
                              Lhs::temperature op_ Rhs::temperature, \
                              Lhs::current op_ Rhs::current,         \
                              Lhs::substance op_ Rhs::substance,     \
                              Lhs::luminous op_ Rhs::luminous,       \
                              Lhs::data op_ Rhs::data>

		template <class Lhs, class Rhs> using _dim_add = DIM_OP(+);
		template <class Lhs, class Rhs> using add_dim = _dim_add <dimension_of_t<Lhs>, dimension_of_t<Rhs>>;
		template <class Lhs, class Rhs> using _dim_sub = DIM_OP(-);
		template <class Lhs, class Rhs> using subtract_dim = _dim_sub <dimension_of_t<Lhs>, dimension_of_t<Rhs>>;
		template <class Lhs, class Rhs> using _dim_mul = DIM_OP(*);
		template <class Lhs, class Rhs> using multiply_dim = _dim_mul <dimension_of_t<Lhs>, dimension_of_t<Rhs>>;
		template <class Lhs, class Rhs> using _dim_div = DIM_OP(/);
		template <class Lhs, class Rhs> using divide_dim = _dim_div <dimension_of_t<Lhs>, dimension_of_t<Rhs>>;
#undef DIM_OP

		struct zero_t {};

		template <class T> struct scalar_value_type { using type = T; };
		template <> struct scalar_value_type<zero_t> { using type = int; };
		template <class Dim, class T> struct scalar_value_type<quantity<Dim, T>> { using type = typename scalar_value_type<T>::type; };

		template <class T>
		using scalar_value_type_t = typename scalar_value_type<T>::type;

		template <class Dim, class T> // storage for plain arithmetic types (float, double, int, ...)
		class quantity_storage {
		  public:
			inline constexpr quantity_storage() : m_value(0) {}
			inline constexpr explicit operator bool() const { return static_cast<bool>(m_value); }
		  private:
			T m_value;
			friend inline constexpr const T& value(const quantity_storage& x) { return x.m_value; }
			friend inline constexpr T& value(quantity_storage& x) { return x.m_value; }
		};

		template <class T> // helper func for filling all components of either a scalar or a vector to a given value
		inline constexpr std::enable_if_t<std::is_arithmetic_v<T>> fill(T& x, T value) { x = value; }

		template <class Dim, class T>
		struct quantity final : quantity_storage<Dim, T>
		{
			static_assert(!is_dimensionless_v<Dim>);
			using value_type = T;
			using dimension_type = Dim;

			inline constexpr quantity(zero_t = {}) { }

			inline constexpr quantity(Dim, const T& x) { value(*this) = x; }

			template <class U>
			inline constexpr quantity(const quantity<Dim, U>& q) { value(*this) = value(q); }

			static inline constexpr quantity<Dim, T> infinity() {
				using scalar_type = scalar_value_type_t<T>;
				static_assert(std::is_floating_point_v<scalar_type>);
				T value = {};
				fill(value, std::numeric_limits<scalar_type>::infinity());
				return { Dim(), value };
			}

			static inline constexpr quantity<Dim, T> NaN() {
				using scalar_type = scalar_value_type_t<T>;
				static_assert(std::is_floating_point_v<scalar_type>);
				T value = {};
				fill(value, std::numeric_limits<scalar_type>::quiet_NaN());
				return { Dim(), value };
			}
		};

		template <class T>
		struct is_si : std::bool_constant<false> {};

		template <class Dim, class T>
		struct is_si<quantity<Dim, T> > : std::bool_constant<true> {};

		template <>
		struct is_si<zero_t> : std::bool_constant<true> {};

		template <class T> // checks wether the given type is a SI type
		inline constexpr bool is_si_v = is_si<T>::value;

		// fallback value for any plain type, simply returns the value as-is
		template <class T, class = std::enable_if_t<!is_si_v<T>>>
		inline constexpr const T& value(const T& x) { return x; }

		inline constexpr long value(zero_t) { return 0; }

		template <class T, class U> // helper function for arithmetic functions with two arguments, returns the value of the first argument but uses the second argument to deduce the returned type in case of si::zero
		inline constexpr decltype(auto) value2(T&& x, U) { return value(std::forward<T>(x)); }

		template <class U>
		inline constexpr auto value2(zero_t, const U& other) { return decltype(value(other)){}; } // return zero of the given other type, e.g. return vec2() instead of plain 0

		template <class Lhs, class Rhs> // checks for compatible dimensions (zero is compatible with everything)
		inline constexpr bool has_common_dimension_v = std::is_same_v<dimension_of_t<Lhs>, dimension_of_t<Rhs>> || std::is_same_v<Lhs, zero_t> || std::is_same_v<Rhs, zero_t>;

		template <class Lhs, class Rhs>
		using common_dimension = std::conditional_t<std::is_same_v<Lhs, zero_t>, dimension_of_t<Rhs>, dimension_of_t<Lhs>>;

		template <class T, class U = void, class V = void>
		using enable_for_si = std::enable_if_t<is_si_v<T> || is_si_v<U> || is_si_v<V>>;

		template <class T, class Dim>
		inline constexpr quantity<Dim, T> operator-(quantity<Dim, T> x) {
			value(x) = -value(x);
			return x;
		}

		template <class T, class Dim, class U>
		inline constexpr quantity<Dim, T>& operator+=(quantity<Dim, T>& lhs, const U& rhs) {
			static_assert(has_common_dimension_v<Dim, U>, "Units do not match");
			value(lhs) += value(rhs);
			return lhs;
		}

		template <class T, class Dim, class U>
		inline constexpr quantity<Dim, T>& operator-=(quantity<Dim, T>& lhs, const U& rhs) {
			static_assert(has_common_dimension_v<Dim, U>, "Units do not match");
			value(lhs) -= value(rhs);
			return lhs;
		}

		template <class T, class Dim, class U>
		inline constexpr quantity<Dim, T>& operator*=(quantity<Dim, T>& lhs, const U& rhs) {
			static_assert(is_dimensionless_v<U>, "Units do not match");
			value(lhs) *= value(rhs);
			return lhs;
		}

		template <class T, class Dim, class U>
		inline constexpr quantity<Dim, T>& operator/=(quantity<Dim, T>& lhs, const U& rhs) {
			static_assert(is_dimensionless_v<U>, "Units do not match");
			value(lhs) /= value(rhs);
			return lhs;
		}

		template <class Lhs, class Rhs, class = enable_for_si<Lhs, Rhs>>
		inline constexpr auto operator<(const Lhs& lhs, const Rhs& rhs) {
			static_assert(has_common_dimension_v<Lhs, Rhs>, "Units do not match");
			return value2(lhs, rhs) < value2(rhs, lhs);
		}

		template <class Lhs, class Rhs, class = enable_for_si<Lhs, Rhs>>
		inline constexpr auto operator<=(const Lhs& lhs, const Rhs& rhs) {
			static_assert(has_common_dimension_v<Lhs, Rhs>, "Units do not match");
			return value2(lhs, rhs) <= value2(rhs, lhs);
		}

		template <class Lhs, class Rhs, class = enable_for_si<Lhs, Rhs>>
		inline constexpr auto operator>(const Lhs& lhs, const Rhs& rhs) {
			static_assert(has_common_dimension_v<Lhs, Rhs>, "Units do not match");
			return value2(lhs, rhs) > value2(rhs, lhs);
		}

		template <class Lhs, class Rhs, class = enable_for_si<Lhs, Rhs>>
		inline constexpr auto operator>=(const Lhs& lhs, const Rhs& rhs) {
			static_assert(has_common_dimension_v<Lhs, Rhs>, "Units do not match");
			return value2(lhs, rhs) >= value2(rhs, lhs);
		}

		template <class Lhs, class Rhs, class = enable_for_si<Lhs, Rhs>>
		inline constexpr auto operator==(const Lhs& lhs, const Rhs& rhs) {
			static_assert(has_common_dimension_v<Lhs, Rhs>, "Units do not match");
			return value2(lhs, rhs) == value2(rhs, lhs);
		}

		template <class Lhs, class Rhs, class = enable_for_si<Lhs, Rhs>>
		inline constexpr auto operator!=(const Lhs& lhs, const Rhs& rhs) {
			static_assert(has_common_dimension_v<Lhs, Rhs>, "Units do not match");
			return value2(lhs, rhs) != value2(rhs, lhs);
		}

// helper macro returning a quantity for non-null dimensions and plain value otherwise
#define RETURN_QTY(dimension_, ...)                                        \
	if constexpr(is_dimensionless_v<dimension_>) return (__VA_ARGS__); \
	else return quantity{ dimension_(), (__VA_ARGS__) }

		template <class Lhs, class Rhs, class = enable_for_si<Lhs, Rhs>>
		inline constexpr auto operator+(const Lhs& lhs, const Rhs& rhs) {
			static_assert(has_common_dimension_v<Lhs, Rhs>, "Units do not match");
			using result_dimension = common_dimension<Lhs, Rhs>;
			RETURN_QTY(result_dimension, value2(lhs, rhs) + value2(rhs, lhs));
		}

		template <class Lhs, class Rhs, class = enable_for_si<Lhs, Rhs>>
		inline constexpr auto operator-(const Lhs& lhs, const Rhs& rhs) {
			static_assert(has_common_dimension_v<Lhs, Rhs>, "Units do not match");
			using result_dimension = common_dimension<Lhs, Rhs>;
			RETURN_QTY(result_dimension, value2(lhs, rhs) - value2(rhs, lhs));
		}

		template <class Lhs, class Rhs, class = enable_for_si<Lhs, Rhs>>
		inline constexpr auto operator*(const Lhs& lhs, const Rhs& rhs) {
			using result_dimension = add_dim<Lhs, Rhs>;
			RETURN_QTY(result_dimension, value2(lhs, rhs) * value2(rhs, lhs));
		}

		template <class Lhs, class Rhs, class = enable_for_si<Lhs, Rhs>>
		inline constexpr auto operator/(const Lhs& lhs, const Rhs& rhs) {
			using result_dimension = subtract_dim<Lhs, Rhs>;
			RETURN_QTY(result_dimension, value2(lhs, rhs) / value2(rhs, lhs));
		}

		template <class Lhs, class Rhs, class = enable_for_si<Lhs, Rhs>>
		inline constexpr auto operator%(const Lhs& lhs, const Rhs& rhs) {
			using result_dimension = add_dim<Lhs, Rhs>;
			RETURN_QTY(result_dimension, std::fmod(value2(lhs, rhs), value2(rhs, lhs)));
		}

		template <long exponent, class Dim, class T>
		inline auto pow(const quantity<Dim, T>& x) {
			using result_dimension = multiply_dim<Dim, value_dimension<exponent>>;
			RETURN_QTY(result_dimension, std::pow(value(x), exponent));
		}

		template <long degree, class Dim, class T>
		inline auto root(const quantity<Dim, T>& x) {
			using result_dimension = divide_dim<Dim, value_dimension<degree>>;
			static_assert(std::is_same_v<multiply_dim<result_dimension, value_dimension<degree>>, Dim>, "cannot take root of this SI dimension");
			RETURN_QTY(result_dimension, std::pow(value(x), 1. / degree));
		}

		template <class Dim, class T>
		inline auto sqrt(const quantity<Dim, T>& x) {
			using result_dimension = divide_dim<Dim, value_dimension<2>>;
			static_assert(std::is_same_v<multiply_dim<result_dimension, value_dimension<2>>, Dim>, "cannot take sqrt of this SI dimension");
			RETURN_QTY(result_dimension, std::sqrt(value(x)));
		}

		template <class T> struct element_count : std::integral_constant<int, 1> {};
		template <class Dim, class T> struct element_count<quantity<Dim, T>> : element_count<T> {};

		template <class T>
		inline constexpr long element_count_v = element_count<T>::value;

		// Provides compile-time rational arithmetic support.
		template <long num, long denom = 1>
		struct ratio {
			static constexpr auto factor = static_cast<SIdouble>(num) / denom;
		};

		struct tag_celsius {};
		struct tag_fahrenheit {};

		template <class Lhs, class Rhs>
		struct ratio_product {
			static constexpr auto factor = Lhs::factor * Rhs::factor;
		};

		template <class Lhs, class Rhs>
		struct ratio_quotient {
			static constexpr auto factor = Lhs::factor / Rhs::factor;
		};

		template <class T>
		using promoted_scalar_type = std::conditional_t<std::is_same_v<scalar_value_type_t<T>, SIdouble>, SIdouble, SIdouble>;

		template <class T>
		struct is_arithmetic : std::is_arithmetic<T> {};

		template <class Dim, class UnitRatio>
		struct unit {
			template <class T, class = std::enable_if_t<is_arithmetic<T>::value>>
			inline constexpr auto operator()(const T& x) const {
				using scalar_type = promoted_scalar_type<T>;
				if constexpr (std::is_same_v<tag_celsius, UnitRatio>) {
					RETURN_QTY(Dim, x + static_cast<scalar_type>(273.15));
				}
				else if constexpr (std::is_same_v<tag_fahrenheit, UnitRatio>) {
					RETURN_QTY(Dim, (x + static_cast<scalar_type>(459.67)) * static_cast<scalar_type>(5. / 9.));
				}
				else {
					RETURN_QTY(Dim, x * static_cast<scalar_type>(UnitRatio::factor));
				}
			}
			template <class T>
			inline constexpr auto operator()(const quantity<Dim, T>& q) const {
				using scalar_type = promoted_scalar_type<T>;

				if constexpr(std::is_same_v<tag_celsius, UnitRatio>)
					return value(q) - static_cast<scalar_type>(273.15);
				else if constexpr (std::is_same_v<tag_fahrenheit, UnitRatio>)
					return value(q) * static_cast<scalar_type>(9. / 5) - static_cast<scalar_type>(459.67);
				else
					return value(q) / static_cast<scalar_type>(UnitRatio::factor);
			}
		};

		template <class Dim, long N>
		struct unit<Dim, ratio<N, N>> {
			template <class T, class = std::enable_if_t<is_arithmetic<T>::value>>
			inline constexpr auto operator()(T value) const { RETURN_QTY(Dim, value); }

			template <class T>
			inline constexpr T operator()(const quantity<Dim, T>& q) const { return value(q); }

			inline constexpr SIdouble operator()(const quantity<Dim, SIdouble>& q) const {
				return value(q);
			}
		};
#undef RETURN_QTY

		template <class Ratio>
		struct unit<dimensionless, Ratio> {};

		template <long N>
		struct unit<dimensionless, ratio<N, N>> {
			template <class T, class = std::enable_if_t<is_arithmetic<T>::value>>
			inline constexpr const T& operator()(const T& value) const {
				return value;
			}
		};

		template <class DimLhs, class RatioLhs, class DimRhs, class RatioRhs>
		inline constexpr auto operator*(unit<DimLhs, RatioLhs>, unit<DimRhs, RatioRhs>) {
			return unit<add_dim<DimLhs, DimRhs>, ratio_product<RatioLhs, RatioRhs>>();
		}

		template <class DimLhs, class RatioLhs, class DimRhs, class RatioRhs>
		inline constexpr auto operator/(unit<DimLhs, RatioLhs>, unit<DimRhs, RatioRhs>) {
			return unit<subtract_dim<DimLhs, DimRhs>, ratio_quotient<RatioLhs, RatioRhs>>();
		}
	}
	inline constexpr internal::zero_t zero;

	template <class Dim, long long num = 1, long long denom = 1>
	using unit = internal::unit<internal::dimension_of_t<Dim>, internal::ratio<num, denom>>;

	using internal::pow;
	using internal::root;
	using internal::sqrt;
	using internal::is_si;
	using internal::is_si_v;

} // end of namespace
