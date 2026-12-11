// @place 009EC580 ??$lc3way_009EC580@PBGPBG@@YAHPBG000@Z
template <class _InputIter1, class _InputIter2>
int lc3way_009EC580(_InputIter1 __first1, _InputIter1 __last1,
           _InputIter2 __first2, _InputIter2 __last2)
{
  while (__first1 != __last1 && __first2 != __last2) {
    if (*__first1 < *__first2)
      return -1;
    if (*__first2 < *__first1)
      return 1;
    ++__first1;
    ++__first2;
  }
  if (__first2 == __last2) {
    return !(__first1 == __last1);
  }
  else {
    return -1;
  }
}

template int lc3way_009EC580<const unsigned short*, const unsigned short*>(const unsigned short*, const unsigned short*, const unsigned short*, const unsigned short*);
// submitted: l1-a; model opus
