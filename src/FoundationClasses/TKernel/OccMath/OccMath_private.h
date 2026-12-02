/*
 * Generated from OpenLibm (https://github.com/JuliaMath/openlibm), which derives from
 * FreeBSD msun and FDLIBM 5.3.
 *
 * Copyright (C) 1993-2004 by Sun Microsystems, Inc. All rights reserved.
 * Developed at SunSoft, a Sun Microsystems, Inc. business.
 * Permission to use, copy, modify, and distribute this
 * software is freely granted, provided that this notice
 * is preserved.
 *
 * Copyright (c) 2011-14 The Julia Project (MIT license).
 * Copyright (c) 2004-2011 David Schultz, Bruce D. Evans, Steven G. Kargl (BSD 2-clause).
 * See the license notices in the individual sections below.
 */

/* Pure double arithmetic, bitwise reproducible on IEEE 754 platforms when compiled
   without FMA contraction and without x87 extended precision. */

#ifndef OccMath_private_HeaderFile
#define OccMath_private_HeaderFile

#ifdef _MSC_VER
  #pragma fp_contract(off)
  #pragma float_control(precise, on)
#elif defined(__clang__)
  #pragma STDC FP_CONTRACT OFF
#elif defined(__GNUC__)
  #pragma GCC optimize("fp-contract=off")
#endif

#include <float.h>
#include <stdint.h>
#include <math.h>

#if defined(_WIN32) && !defined(OCCT_STATIC_BUILD) && !defined(HAVE_NO_DLL)
  #define OLM_DLLEXPORT __declspec(dllexport)
#else
  #define OLM_DLLEXPORT
#endif

typedef uint32_t u_int32_t;
typedef uint64_t u_int64_t;

/* all supported targets are little endian */
typedef union
{
  double value;
  struct { u_int32_t lsw; u_int32_t msw; } parts;
  struct { u_int64_t w; } xparts;
} ieee_double_shape_type;

/* Get two 32 bit ints from a double.  */

#define EXTRACT_WORDS(ix0,ix1,d)				\
do {								\
  ieee_double_shape_type ew_u;					\
  ew_u.value = (d);						\
  (ix0) = ew_u.parts.msw;					\
  (ix1) = ew_u.parts.lsw;					\
} while (0)

/* Get a 64-bit int from a double. */
#define EXTRACT_WORD64(ix,d)					\
do {								\
  ieee_double_shape_type ew_u;					\
  ew_u.value = (d);						\
  (ix) = ew_u.xparts.w;						\
} while (0)

/* Get the more significant 32 bit int from a double.  */

#define GET_HIGH_WORD(i,d)					\
do {								\
  ieee_double_shape_type gh_u;					\
  gh_u.value = (d);						\
  (i) = gh_u.parts.msw;						\
} while (0)

/* Get the less significant 32 bit int from a double.  */

#define GET_LOW_WORD(i,d)					\
do {								\
  ieee_double_shape_type gl_u;					\
  gl_u.value = (d);						\
  (i) = gl_u.parts.lsw;						\
} while (0)

/* Set a double from two 32 bit ints.  */

#define INSERT_WORDS(d,ix0,ix1)					\
do {								\
  ieee_double_shape_type iw_u;					\
  iw_u.parts.msw = (ix0);					\
  iw_u.parts.lsw = (ix1);					\
  (d) = iw_u.value;						\
} while (0)

/* Set a double from a 64-bit int. */
#define INSERT_WORD64(d,ix)					\
do {								\
  ieee_double_shape_type iw_u;					\
  iw_u.xparts.w = (ix);						\
  (d) = iw_u.value;						\
} while (0)

/* Set the more significant 32 bits of a double from an int.  */

#define SET_HIGH_WORD(d,v)					\
do {								\
  ieee_double_shape_type sh_u;					\
  sh_u.value = (d);						\
  sh_u.parts.msw = (v);						\
  (d) = sh_u.value;						\
} while (0)

/* Set the less significant 32 bits of a double from an int.  */

#define SET_LOW_WORD(d,v)					\
do {								\
  ieee_double_shape_type sl_u;					\
  sl_u.value = (d);						\
  sl_u.parts.lsw = (v);						\
  (d) = sl_u.value;						\
} while (0)


#define STRICT_ASSIGN(type, lval, rval) ((lval) = (rval))
#define openlibm_weak_reference(sym, alias)
#define __inline
#define irint(x) ((int)rint(x))

#define sin OccMath_sin
#define __ieee754_sin OccMath_sin
#define cos OccMath_cos
#define __ieee754_cos OccMath_cos
#define tan OccMath_tan
#define __ieee754_tan OccMath_tan
#define asin OccMath_asin
#define __ieee754_asin OccMath_asin
#define acos OccMath_acos
#define __ieee754_acos OccMath_acos
#define atan OccMath_atan
#define __ieee754_atan OccMath_atan
#define exp OccMath_exp
#define __ieee754_exp OccMath_exp
#define expm1 OccMath_expm1
#define __ieee754_expm1 OccMath_expm1
#define log OccMath_log
#define __ieee754_log OccMath_log
#define log1p OccMath_log1p
#define __ieee754_log1p OccMath_log1p
#define log10 OccMath_log10
#define __ieee754_log10 OccMath_log10
#define sinh OccMath_sinh
#define __ieee754_sinh OccMath_sinh
#define cosh OccMath_cosh
#define __ieee754_cosh OccMath_cosh
#define tanh OccMath_tanh
#define __ieee754_tanh OccMath_tanh
#define asinh OccMath_asinh
#define __ieee754_asinh OccMath_asinh
#define acosh OccMath_acosh
#define __ieee754_acosh OccMath_acosh
#define atanh OccMath_atanh
#define __ieee754_atanh OccMath_atanh
#define cbrt OccMath_cbrt
#define __ieee754_cbrt OccMath_cbrt
#define atan2 OccMath_atan2
#define __ieee754_atan2 OccMath_atan2
#define pow OccMath_pow
#define __ieee754_pow OccMath_pow
#define __ieee754_rem_pio2 OccMath_rem_pio2
#define __kernel_sin OccMath_kernel_sin
#define __kernel_cos OccMath_kernel_cos
#define __kernel_tan OccMath_kernel_tan
#define __kernel_rem_pio2 OccMath_kernel_rem_pio2
#define __ldexp_exp OccMath_ldexp_exp
#define __frexp_exp OccMath_frexp_exp
#define __ieee754_sqrt sqrt

OLM_DLLEXPORT double sin(double);
OLM_DLLEXPORT double cos(double);
OLM_DLLEXPORT double tan(double);
OLM_DLLEXPORT double asin(double);
OLM_DLLEXPORT double acos(double);
OLM_DLLEXPORT double atan(double);
OLM_DLLEXPORT double exp(double);
OLM_DLLEXPORT double expm1(double);
OLM_DLLEXPORT double log(double);
OLM_DLLEXPORT double log1p(double);
OLM_DLLEXPORT double log10(double);
OLM_DLLEXPORT double sinh(double);
OLM_DLLEXPORT double cosh(double);
OLM_DLLEXPORT double tanh(double);
OLM_DLLEXPORT double asinh(double);
OLM_DLLEXPORT double acosh(double);
OLM_DLLEXPORT double atanh(double);
OLM_DLLEXPORT double cbrt(double);
OLM_DLLEXPORT double atan2(double, double);
OLM_DLLEXPORT double pow(double, double);
int __ieee754_rem_pio2(double, double *);
double __kernel_sin(double, double, int);
double __kernel_cos(double, double);
double __kernel_tan(double, double, int);
int __kernel_rem_pio2(double *, double *, int, int, int);
double __ldexp_exp(double, int);

#endif
