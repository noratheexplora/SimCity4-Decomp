#include <map>
struct K279_00716A70 { int k; bool operator<(const K279_00716A70 &o) const { return k < o.k; } };
struct V279_00716A70 { int v; };
struct S279_00716A70 { std::map<K279_00716A70,V279_00716A70> m; int x[4]; };
#pragma code_seg(".text$00716A70")
void D279_00716A70(S279_00716A70 *f, S279_00716A70 *l)
{
  for (; f != l; ++f) f->~S279_00716A70();
}
#pragma code_seg()
