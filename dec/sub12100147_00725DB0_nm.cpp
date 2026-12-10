struct Q_725DB0 { unsigned a, b, c, d;
  Q_725DB0 &operator=(const Q_725DB0 &o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; } };
#pragma code_seg(".text$00725DB0")
Q_725DB0 *Copy_00725DB0(Q_725DB0 *first, Q_725DB0 *last, Q_725DB0 *result)
{
  int n = last - first;
  for (; n > 3; n -= 4) {
    result[0] = first[0];
    result[1] = first[1];
    result[2] = first[2];
    result[3] = first[3];
    first += 4;
    result += 4;
  }
  for (; n > 0; --n) {
    *result = *first;
    ++first;
    ++result;
  }
  return result;
}
#pragma code_seg()
// submitted: d1-a; model claude-fable-5-2
// fixes-bug: draft read an uninitialised source pointer (puVar2) and copied fields to wrong offsets
// improves: 00725DB0
