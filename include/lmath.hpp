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
# define _ELIBCXX_FACTORIAL

# define _ELIBCXX_SQUARE_AREA
# define _ELIBCXX_SQUARE_PERIM
# define _ELIBCXX_TRIANGLE_AREA
# define _ELIBCXX_TRIANGLE_PERIM
# define _ELIBCXX_REG_POLIGON_AREA
# define _ELIBCXX_REG_POLIGON_PERIM
# define _ELIBCXX_CIRCLE_AREA
# define _ELIBCXX_CIRCLE_PERIM

# define _ELIBCXX_SIN
# define _ELIBCXX_COS
# define _ELIBCXX_TAN
# define _ELIBCXX_CSC
# define _ELIBCXX_SEC
# define _ELIBCXX_COT
# define _ELIBCXX_ARCSIN
# define _ELIBCXX_ARCCOS
# define _ELIBCXX_ARCTAN
# define _ELIBCXX_ARCCSC
# define _ELIBCXX_ARCSEC
# define _ELIBCXX_ARCCOT
#endif

#ifdef _LIBCPP_CMATH

namespace lcc
{
#ifdef _ELIBCXX_POW
  int pow(int p1, int p2);
  unsigned int pow(unsigned int p1, unsigned int p2);
  float pow(float p1, float p2);
  double pow(double p1, double p2);
#endif
#ifdef _ELIBCXX_ROOT2
  float root2(int p1);
  float root2(unsigned int p1);
  float root2(float p1);
  double root2(double p1);
#endif
#ifdef _ELIBCXX_ROOT3
  float root3(int p1);
  float root3(unsigned int p1);
  float root3(float p1);
  double root3(double p1);
#endif

  namespace geometry {
#ifdef _ELIBCXX_SQUARE_AREA
    int square_area(int pSide);
    unsigned int square_area(unsigned int pSide);
    float square_area(float pSide);
    double square_area(double pSide);
#endif
#ifdef _ELIBCXX_SQUARE_PERIM
    int square_perim(int pSide);
    unsigned int square_perim(unsigned int pSide);
    float square_perim(float pSide);
    double square_perim(double pSide);
#endif
#ifdef _ELIBCXX_TRIANGLE_AREA
    float triangle_area(int pLarge, int pHeight);
    float triangle_area(unsigned int pLarge, unsigned int pHeight);
    float triangle_area(float pLarge, float pHeight);
    double triangle_area(double pLarge, double pHeight);
#endif
#ifdef _ELIBCXX_TRIANGLE_PERIM
    int triangle_perim(int p1, int p2, int p3);
    unsigned int triangle_perim(unsigned int p1, unsigned int p2, unsigned int p3);
    float triangle_perim(float p1, float p2, float p3);
    double triangle_perim(double p1, double p2, double p3);
#endif
#ifdef _ELIBCXX_REG_POLIGON_AREA
    int rpoligon_area(int pApothem, int pPerimeter);
    unsigned int rpoligon_area(unsigned int pApothem, unsigned int pPerimeter);
    float rpoligon_area(float pApothem, float pPerimeter);
    double rpoligon_area(double pApothem, float pPerimeter);
#endif
#ifdef _ELIBCXX_REG_POLIGON_PERIM
    int rpoligon_perim(int pSidesNum, int pSideSize);
    unsigned int rpoligon_perim(unsigned int pSidesNum, unsigned int pSideSize);
    float rpoligon_perim(float pSidesNum, float pSideSize);
    double rpoligon_perim(double pSidesNum, double pSideSize);
#endif

#ifdef _ELIBCXX_CIRCLE_AREA
    float circle_area(int pRadius);
    float circle_area(unsigned int pRadius);
    float circle_area(float pRadius);
    double circle_area(double pRadius);
#endif
#ifdef _ELIBCXX_CIRCLE_PERIM
    float circle_perim(int pRadius);
    float circle_perim(unsigned int pRadius);
    float circle_perim(float pRadius);
    double circle_perim(double pRadius);
#endif
  }

  namespace trigonometry
  {
#ifdef _ELIBCXX_SIN
    float sin(int pAngle);
    float sin(unsigned int pAngle);
    float sin(float pAngle);
    double sin(double pAngle);
#endif
#ifdef _ELIBCXX_COS
    float cos(int pAngle);
    float cos(unsigned int pAngle);
    float cos(float pAngle);
    double cos(double pAngle);
#endif
#ifdef _ELIBCXX_TAN
    float tan(int pAngle);
    float tan(unsigned int pAngle);
    float tan(float pAngle);
    double tan(double pAngle);
#endif
#ifdef _ELIBCXX_CSC
    float csc(int pAngle);
    float csc(unsigned int pAngle);
    float csc(float pAngle);
    double csc(double pAngle);
#endif
#ifdef _ELIBCXX_SEC
    float sec(int pAngle);
    float sec(unsigned int pAngle);
    float sec(float pAngle);
    double sec(double pAngle);
#endif
#ifdef _ELIBCXX_COT
    float cot(int pAngle);
    float cot(unsigned int pAngle);
    float cot(float pAngle);
    double cot(double pAngle);
#endif
#ifdef _ELIBCXX_ARCSIN
    float arcsin(float pRatio);
    double arcsin(double pRatio);
#endif
#ifdef _ELIBCXX_ARCCOS
    float arccos(float pRatio);
    double arccos(double pRatio);
#endif
#ifdef _ELIBCXX_ARCTAN
    float arctan(float pRatio);
    double arctan(double pRatio);
#endif
#ifdef _ELIBCXX_ARCCSC
    float arccsc(float pRatio);
    double arccsc(double pRatio);
#endif
#ifdef _ELIBCXX_ARCSEC
    float arcsec(float pRatio);
    double arcsec(double pRatio);
#endif
#ifdef _ELIBCXX_ARCCOT
    float arccot(float pRatio);
    double arccot(double pRatio);
#endif
    }
}
#else
# error "ERROR: Can not open the <cmath> library (Unknown macro: _GLIBCXX_CMATH)."
#endif