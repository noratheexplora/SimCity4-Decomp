// flags: eh
// d25: STLport num_get/num_put instances (explicit instantiation + placement hints)
#include <ostream>
#include <istream>
#include <iterator>
#include <streambuf>

namespace _STL {
#define D25_BASE(CH, SYMTAG) \
typedef istreambuf_iterator<CH, char_traits<CH> > It_##SYMTAG; \
template<> int _M_get_base_or_zero<It_##SYMTAG, CH>(It_##SYMTAG& __in, It_##SYMTAG& __end, ios_base& __str, CH*) \
{ \
  CH __atoms[5]; \
  const ctype<CH>& __c_type = *(const ctype<CH>*)__str._M_ctype_facet(); \
  __c_type.widen(__narrow_atoms, __narrow_atoms + 5, __atoms); \
  bool __negative = false; \
  CH __c = *__in; \
  if (__c == __atoms[1]) { __negative = true; ++__in; } \
  else if (__c == __atoms[0]) ++__in; \
  int __base; int __valid_zero = 0; \
  ios_base::fmtflags __basefield = __str.flags() & ios_base::basefield; \
  switch (__basefield) { \
  case ios_base::oct: __base = 8; break; \
  case ios_base::dec: __base = 10; break; \
  case ios_base::hex: \
    __base = 16; \
    if (__in != __end && *__in == __atoms[2]) { \
      ++__in; \
      if (__in != __end && (*__in == __atoms[3] || *__in == __atoms[4])) ++__in; \
      else __valid_zero = 1; } \
    break; \
  default: \
    if (__in != __end && *__in == __atoms[2]) { \
      ++__in; \
      if (__in != __end && (*__in == __atoms[3] || *__in == __atoms[4])) { ++__in; __base = 16; } \
      else { __base = 8; __valid_zero = 1; } } \
    else __base = 10; \
    break; } \
  return (__base << 2) | ((int)__negative << 1) | __valid_zero; \
}
D25_BASE(char, c)
D25_BASE(wchar_t, w)
}

namespace _STL {
// do_put(const void*): the original keeps a copy of the stream's locale alive
// across the call (ios_base::getloc), released through its virtual slot 2.
#define D25_PUT(CH, TAG) \
typedef ostreambuf_iterator<CH, char_traits<CH> > OIt_##TAG; \
template<> OIt_##TAG num_put<CH, OIt_##TAG>::do_put(OIt_##TAG __s, ios_base& __f, CH, const void* __val) const \
{ \
  locale __loc = __f.getloc(); \
  const ctype<CH>& __c_type = *(const ctype<CH>*)__f._M_ctype_facet(); \
  ios_base::fmtflags __save_flags = __f.flags(); \
  __f.setf(ios_base::hex, ios_base::basefield); \
  __f.setf(ios_base::showbase); \
  __f.setf(ios_base::internal, ios_base::adjustfield); \
  __f.width((sizeof(void*) * 2) + 2); \
  OIt_##TAG result = this->do_put(__s, __f, __c_type.widen('0'), __REINTERPRET_CAST(unsigned __int64,__val)); \
  __f.flags(__save_flags); \
  return result; \
}
D25_PUT(char, c)
D25_PUT(wchar_t, w)
}
template class std::num_put<char, std::ostreambuf_iterator<char, std::char_traits<char> > >;
template class std::num_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >;
template class std::num_get<char, std::istreambuf_iterator<char, std::char_traits<char> > >;
template class std::num_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >;
// @place 009DDBF0 ??$_M_do_get_integer@V?$istreambuf_iterator@DV?$char_traits@D@_STL@@@_STL@@_JD@_STL@@YA?AV?$istreambuf_iterator@DV?$char_traits@D@_STL@@@0@AAV10@0AAVios_base@0@AAHAA_JPAD@Z
// @place 009DE140 ??$_M_do_get_integer@V?$istreambuf_iterator@DV?$char_traits@D@_STL@@@_STL@@_KD@_STL@@YA?AV?$istreambuf_iterator@DV?$char_traits@D@_STL@@@0@AAV10@0AAVios_base@0@AAHAA_KPAD@Z
// @place 009DE4F0 ??$_M_do_get_integer@V?$istreambuf_iterator@DV?$char_traits@D@_STL@@@_STL@@JD@_STL@@YA?AV?$istreambuf_iterator@DV?$char_traits@D@_STL@@@0@AAV10@0AAVios_base@0@AAHAAJPAD@Z
// @place 009DE7B0 ??$_M_do_get_integer@V?$istreambuf_iterator@DV?$char_traits@D@_STL@@@_STL@@GD@_STL@@YA?AV?$istreambuf_iterator@DV?$char_traits@D@_STL@@@0@AAV10@0AAVios_base@0@AAHAAGPAD@Z
// @place 009DEA70 ??$_M_do_get_integer@V?$istreambuf_iterator@DV?$char_traits@D@_STL@@@_STL@@KD@_STL@@YA?AV?$istreambuf_iterator@DV?$char_traits@D@_STL@@@0@AAV10@0AAVios_base@0@AAHAAKPAD@Z
// @place 009DED40 ??$_M_do_get_integer@V?$istreambuf_iterator@GV?$char_traits@G@_STL@@@_STL@@_JG@_STL@@YA?AV?$istreambuf_iterator@GV?$char_traits@G@_STL@@@0@AAV10@0AAVios_base@0@AAHAA_JPAG@Z
// @place 009DF2E0 ??$_M_do_get_integer@V?$istreambuf_iterator@GV?$char_traits@G@_STL@@@_STL@@_KG@_STL@@YA?AV?$istreambuf_iterator@GV?$char_traits@G@_STL@@@0@AAV10@0AAVios_base@0@AAHAA_KPAG@Z
// @place 009DF690 ??$_M_do_get_integer@V?$istreambuf_iterator@GV?$char_traits@G@_STL@@@_STL@@JG@_STL@@YA?AV?$istreambuf_iterator@GV?$char_traits@G@_STL@@@0@AAV10@0AAVios_base@0@AAHAAJPAG@Z
// @place 009DF950 ??$_M_do_get_integer@V?$istreambuf_iterator@GV?$char_traits@G@_STL@@@_STL@@GG@_STL@@YA?AV?$istreambuf_iterator@GV?$char_traits@G@_STL@@@0@AAV10@0AAVios_base@0@AAHAAGPAG@Z
// @place 009DFC10 ??$_M_do_get_integer@V?$istreambuf_iterator@GV?$char_traits@G@_STL@@@_STL@@KG@_STL@@YA?AV?$istreambuf_iterator@GV?$char_traits@G@_STL@@@0@AAV10@0AAVios_base@0@AAHAAKPAG@Z
// @place 009DE4C0 ?do_get@?$num_get@DV?$istreambuf_iterator@DV?$char_traits@D@_STL@@@_STL@@@_STL@@MBE?AV?$istreambuf_iterator@DV?$char_traits@D@_STL@@@2@V32@0AAVios_base@2@AAHAAJ@Z
// @place 009DE780 ?do_get@?$num_get@DV?$istreambuf_iterator@DV?$char_traits@D@_STL@@@_STL@@@_STL@@MBE?AV?$istreambuf_iterator@DV?$char_traits@D@_STL@@@2@V32@0AAVios_base@2@AAHAAG@Z
// @place 009DEA40 ?do_get@?$num_get@DV?$istreambuf_iterator@DV?$char_traits@D@_STL@@@_STL@@@_STL@@MBE?AV?$istreambuf_iterator@DV?$char_traits@D@_STL@@@2@V32@0AAVios_base@2@AAHAAK@Z
// @place 009DED10 ?do_get@?$num_get@GV?$istreambuf_iterator@GV?$char_traits@G@_STL@@@_STL@@@_STL@@MBE?AV?$istreambuf_iterator@GV?$char_traits@G@_STL@@@2@V32@0AAVios_base@2@AAHAA_J@Z
// @place 009DF2B0 ?do_get@?$num_get@GV?$istreambuf_iterator@GV?$char_traits@G@_STL@@@_STL@@@_STL@@MBE?AV?$istreambuf_iterator@GV?$char_traits@G@_STL@@@2@V32@0AAVios_base@2@AAHAA_K@Z
// @place 009DF660 ?do_get@?$num_get@GV?$istreambuf_iterator@GV?$char_traits@G@_STL@@@_STL@@@_STL@@MBE?AV?$istreambuf_iterator@GV?$char_traits@G@_STL@@@2@V32@0AAVios_base@2@AAHAAJ@Z
// @place 009DF920 ?do_get@?$num_get@GV?$istreambuf_iterator@GV?$char_traits@G@_STL@@@_STL@@@_STL@@MBE?AV?$istreambuf_iterator@GV?$char_traits@G@_STL@@@2@V32@0AAVios_base@2@AAHAAG@Z
// @place 009DFBE0 ?do_get@?$num_get@GV?$istreambuf_iterator@GV?$char_traits@G@_STL@@@_STL@@@_STL@@MBE?AV?$istreambuf_iterator@GV?$char_traits@G@_STL@@@2@V32@0AAVios_base@2@AAHAAK@Z

// @place 009DDD20 ??$_M_get_base_or_zero@V?$istreambuf_iterator@DV?$char_traits@D@_STL@@@_STL@@D@_STL@@YAHAAV?$istreambuf_iterator@DV?$char_traits@D@_STL@@@0@0AAVios_base@0@PAD@Z
// @place 009DEE90 ??$_M_get_base_or_zero@V?$istreambuf_iterator@GV?$char_traits@G@_STL@@@_STL@@G@_STL@@YAHAAV?$istreambuf_iterator@GV?$char_traits@G@_STL@@@0@0AAVios_base@0@PAG@Z
// @place 009DE460 ?do_get@?$num_get@DV?$istreambuf_iterator@DV?$char_traits@D@_STL@@@_STL@@@_STL@@MBE?AV?$istreambuf_iterator@DV?$char_traits@D@_STL@@@2@V32@0AAVios_base@2@AAHAAPAX@Z
// @place 009DF600 ?do_get@?$num_get@GV?$istreambuf_iterator@GV?$char_traits@G@_STL@@@_STL@@@_STL@@MBE?AV?$istreambuf_iterator@GV?$char_traits@G@_STL@@@2@V32@0AAVios_base@2@AAHAAPAX@Z
// @place 009DDA40 ?do_put@?$num_put@DV?$ostreambuf_iterator@DV?$char_traits@D@_STL@@@_STL@@@_STL@@MBE?AV?$ostreambuf_iterator@DV?$char_traits@D@_STL@@@2@V32@AAVios_base@2@DPBX@Z
// @place 009DDB00 ?do_put@?$num_put@GV?$ostreambuf_iterator@GV?$char_traits@G@_STL@@@_STL@@@_STL@@MBE?AV?$ostreambuf_iterator@GV?$char_traits@G@_STL@@@2@V32@AAVios_base@2@GPBX@Z
