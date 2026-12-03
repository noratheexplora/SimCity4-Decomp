struct P252_005264A0 { unsigned f0; unsigned short f1; P252_005264A0& operator=(const P252_005264A0& o) { f0 = o.f0; f1 = o.f1; return *this; } };
struct N252_005264A0 { N252_005264A0* next; P252_005264A0 val; };
void *__cdecl New_0090cf54(unsigned n);
struct V252_005264A0 { N252_005264A0 **b, **e, **c; unsigned sz() const { return e - b; } };
struct H252_005264A0 {
 int pad; V252_005264A0 bk; int size;
 void Resize_004f0940(unsigned n);
 P252_005264A0* FindOrInsert(const P252_005264A0& v);
};
#pragma code_seg(".text$005264A0")
P252_005264A0* H252_005264A0::FindOrInsert(const P252_005264A0& v)
{
 Resize_004f0940(size + 1);
 unsigned n = (v.f0) % bk.sz();
 N252_005264A0* first = bk.b[n];
 N252_005264A0* nd = (N252_005264A0*)New_0090cf54(sizeof(N252_005264A0));
 nd->next = 0;
 P252_005264A0* p = &nd->val;
 if (p) *p = v;
 nd->next = first;
 bk.b[n] = nd;
 ++size;
 return p;
}
#pragma code_seg()
