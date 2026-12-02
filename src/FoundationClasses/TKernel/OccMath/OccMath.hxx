// Copyright (c) 2026 OPEN CASCADE SAS
//
// This file is part of Open CASCADE Technology software library.
//
// This library is free software; you can redistribute it and/or modify it under
// the terms of the GNU Lesser General Public License version 2.1 as published
// by the Free Software Foundation, with special exception defined in the file
// OCCT_LGPL_EXCEPTION.txt. Consult the file LICENSE_LGPL_21.txt included in OCCT
// distribution for complete text of the license and disclaimer of any warranty.
//
// Alternatively, this file may be used under the terms of Open CASCADE
// commercial license or contractual agreement.

#ifndef _OccMath_HeaderFile
#define _OccMath_HeaderFile

#include <Standard_Macro.hxx>

#include <type_traits>

//! Elementary functions with bitwise identical results on all platforms
//! (FDLIBM based, independent of the C runtime libm).
extern "C"
{
  Standard_EXPORT double OccMath_sin(double);
  Standard_EXPORT double OccMath_cos(double);
  Standard_EXPORT double OccMath_tan(double);
  Standard_EXPORT double OccMath_asin(double);
  Standard_EXPORT double OccMath_acos(double);
  Standard_EXPORT double OccMath_atan(double);
  Standard_EXPORT double OccMath_exp(double);
  Standard_EXPORT double OccMath_expm1(double);
  Standard_EXPORT double OccMath_log(double);
  Standard_EXPORT double OccMath_log1p(double);
  Standard_EXPORT double OccMath_log10(double);
  Standard_EXPORT double OccMath_sinh(double);
  Standard_EXPORT double OccMath_cosh(double);
  Standard_EXPORT double OccMath_tanh(double);
  Standard_EXPORT double OccMath_asinh(double);
  Standard_EXPORT double OccMath_acosh(double);
  Standard_EXPORT double OccMath_atanh(double);
  Standard_EXPORT double OccMath_cbrt(double);
  Standard_EXPORT double OccMath_atan2(double, double);
  Standard_EXPORT double OccMath_pow(double, double);
}

namespace OccMath
{
  inline double sin(double theX) { return OccMath_sin(theX); }
  inline float sin(float theX) { return float(OccMath_sin(theX)); }
  template <class T, class = typename std::enable_if<std::is_integral<T>::value>::type>
  inline double sin(T theX) { return OccMath_sin(double(theX)); }

  inline double cos(double theX) { return OccMath_cos(theX); }
  inline float cos(float theX) { return float(OccMath_cos(theX)); }
  template <class T, class = typename std::enable_if<std::is_integral<T>::value>::type>
  inline double cos(T theX) { return OccMath_cos(double(theX)); }

  inline double tan(double theX) { return OccMath_tan(theX); }
  inline float tan(float theX) { return float(OccMath_tan(theX)); }
  template <class T, class = typename std::enable_if<std::is_integral<T>::value>::type>
  inline double tan(T theX) { return OccMath_tan(double(theX)); }

  inline double asin(double theX) { return OccMath_asin(theX); }
  inline float asin(float theX) { return float(OccMath_asin(theX)); }
  template <class T, class = typename std::enable_if<std::is_integral<T>::value>::type>
  inline double asin(T theX) { return OccMath_asin(double(theX)); }

  inline double acos(double theX) { return OccMath_acos(theX); }
  inline float acos(float theX) { return float(OccMath_acos(theX)); }
  template <class T, class = typename std::enable_if<std::is_integral<T>::value>::type>
  inline double acos(T theX) { return OccMath_acos(double(theX)); }

  inline double atan(double theX) { return OccMath_atan(theX); }
  inline float atan(float theX) { return float(OccMath_atan(theX)); }
  template <class T, class = typename std::enable_if<std::is_integral<T>::value>::type>
  inline double atan(T theX) { return OccMath_atan(double(theX)); }

  inline double exp(double theX) { return OccMath_exp(theX); }
  inline float exp(float theX) { return float(OccMath_exp(theX)); }
  template <class T, class = typename std::enable_if<std::is_integral<T>::value>::type>
  inline double exp(T theX) { return OccMath_exp(double(theX)); }

  inline double expm1(double theX) { return OccMath_expm1(theX); }
  inline float expm1(float theX) { return float(OccMath_expm1(theX)); }
  template <class T, class = typename std::enable_if<std::is_integral<T>::value>::type>
  inline double expm1(T theX) { return OccMath_expm1(double(theX)); }

  inline double log(double theX) { return OccMath_log(theX); }
  inline float log(float theX) { return float(OccMath_log(theX)); }
  template <class T, class = typename std::enable_if<std::is_integral<T>::value>::type>
  inline double log(T theX) { return OccMath_log(double(theX)); }

  inline double log1p(double theX) { return OccMath_log1p(theX); }
  inline float log1p(float theX) { return float(OccMath_log1p(theX)); }
  template <class T, class = typename std::enable_if<std::is_integral<T>::value>::type>
  inline double log1p(T theX) { return OccMath_log1p(double(theX)); }

  inline double log10(double theX) { return OccMath_log10(theX); }
  inline float log10(float theX) { return float(OccMath_log10(theX)); }
  template <class T, class = typename std::enable_if<std::is_integral<T>::value>::type>
  inline double log10(T theX) { return OccMath_log10(double(theX)); }

  inline double sinh(double theX) { return OccMath_sinh(theX); }
  inline float sinh(float theX) { return float(OccMath_sinh(theX)); }
  template <class T, class = typename std::enable_if<std::is_integral<T>::value>::type>
  inline double sinh(T theX) { return OccMath_sinh(double(theX)); }

  inline double cosh(double theX) { return OccMath_cosh(theX); }
  inline float cosh(float theX) { return float(OccMath_cosh(theX)); }
  template <class T, class = typename std::enable_if<std::is_integral<T>::value>::type>
  inline double cosh(T theX) { return OccMath_cosh(double(theX)); }

  inline double tanh(double theX) { return OccMath_tanh(theX); }
  inline float tanh(float theX) { return float(OccMath_tanh(theX)); }
  template <class T, class = typename std::enable_if<std::is_integral<T>::value>::type>
  inline double tanh(T theX) { return OccMath_tanh(double(theX)); }

  inline double asinh(double theX) { return OccMath_asinh(theX); }
  inline float asinh(float theX) { return float(OccMath_asinh(theX)); }
  template <class T, class = typename std::enable_if<std::is_integral<T>::value>::type>
  inline double asinh(T theX) { return OccMath_asinh(double(theX)); }

  inline double acosh(double theX) { return OccMath_acosh(theX); }
  inline float acosh(float theX) { return float(OccMath_acosh(theX)); }
  template <class T, class = typename std::enable_if<std::is_integral<T>::value>::type>
  inline double acosh(T theX) { return OccMath_acosh(double(theX)); }

  inline double atanh(double theX) { return OccMath_atanh(theX); }
  inline float atanh(float theX) { return float(OccMath_atanh(theX)); }
  template <class T, class = typename std::enable_if<std::is_integral<T>::value>::type>
  inline double atanh(T theX) { return OccMath_atanh(double(theX)); }

  inline double cbrt(double theX) { return OccMath_cbrt(theX); }
  inline float cbrt(float theX) { return float(OccMath_cbrt(theX)); }
  template <class T, class = typename std::enable_if<std::is_integral<T>::value>::type>
  inline double cbrt(T theX) { return OccMath_cbrt(double(theX)); }

  inline double atan2(double theX, double theY) { return OccMath_atan2(theX, theY); }
  inline float atan2(float theX, float theY) { return float(OccMath_atan2(theX, theY)); }
  template <class T, class U,
            class = typename std::enable_if<std::is_arithmetic<T>::value && std::is_arithmetic<U>::value>::type>
  inline double atan2(T theX, U theY) { return OccMath_atan2(double(theX), double(theY)); }

  inline double pow(double theX, double theY) { return OccMath_pow(theX, theY); }
  inline float pow(float theX, float theY) { return float(OccMath_pow(theX, theY)); }
  template <class T, class U,
            class = typename std::enable_if<std::is_arithmetic<T>::value && std::is_arithmetic<U>::value>::type>
  inline double pow(T theX, U theY) { return OccMath_pow(double(theX), double(theY)); }
} // namespace OccMath

#endif
