struct P252_0063C6A0 { unsigned f0; unsigned f1; unsigned f2; unsigned f3; P252_0063C6A0& operator=(const P252_0063C6A0& o) { f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3; return *this; } };
struct N252_0063C6A0 { N252_0063C6A0* next; P252_0063C6A0 val; };
void *__cdecl New_0090cf54(unsigned n);
struct V252_0063C6A0 { N252_0063C6A0 **b, **e, **c; unsigned sz() const { return e - b; } };
struct H252_0063C6A0 {
 int pad; V252_0063C6A0 bk; int size;
 void Resize_0063c380(unsigned n);
 P252_0063C6A0* FindOrInsert(const P252_0063C6A0& v);
};
#pragma code_seg(".text$0063C6A0")
P252_0063C6A0* H252_0063C6A0::FindOrInsert(const P252_0063C6A0& v)
{
 Resize_0063c380(size + 1);
 unsigned n = (v.f1+v.f0*2) % bk.sz();
 N252_0063C6A0* first = bk.b[n];
 N252_0063C6A0* nd = (N252_0063C6A0*)New_0090cf54(sizeof(N252_0063C6A0));
 nd->next = 0;
 P252_0063C6A0* p = &nd->val;
 if (p) *p = v;
 nd->next = first;
 bk.b[n] = nd;
 ++size;
 return p;
}
#pragma code_seg()
