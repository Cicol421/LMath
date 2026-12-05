#pragma once

#if __has_include(<cmath>)
# include <cmath>
# define HAS_CMATH_INCLUDED 1
#endif

#if defined(HAS_CMATH_INCLUDED)
# define _ELIBCXX_POW_OVERLOADS
# define _ELIBCXX_POW
# define _ELIBCXX_ROOT2
# define _ELIBCXX_ROOT3

# define _ELIBCXX_SQUARE_AREA
# define _ELIBCXX_SQUARE_PERIM
# define _ELIBCXX_TRIANGLE_AREA
# define _ELIBCXX_TRIANGLE_PERIM
# define _ELIBCXX_REG_POLIGON_AREA
# define _ELIBCXX_REG_POLIGON_PERIM
# define _ELIBCXX_CIRCLE_AREA
# define _ELIBCXX_CIRCLE_PERIM
#endif

#ifdef _LIBCPP_CMATH

namespace lcc
{
#ifdef _ELIBCXX_POW
    int pow(int p1, int p2);
    unsigned int pow(unsigned int p1, unsigned int p2);
    float pow(float p1, float p2);
#endif
#ifdef _ELIBCXX_ROOT2
    float root2(int p1);
    float root2(unsigned int p1);
    float root2(float p1);
#endif
#ifdef _ELIBCXX_ROOT3
    float root3(int p1);
    float root3(unsigned int p1);
    float root3(float p1);
#endif
    namespace geometry {
#ifdef _ELIBCXX_SQUARE_AREA
        
#endif
    }
}
#else
# error "ERROR: Can not open the <cmath> library (Unknown macro: _GLIBCXX_CMATH)."
#endif