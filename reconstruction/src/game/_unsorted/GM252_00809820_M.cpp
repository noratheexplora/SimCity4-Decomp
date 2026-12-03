struct P252_00809820 { unsigned f0; unsigned f1; unsigned f2; P252_00809820& operator=(const P252_00809820& o) { f0 = o.f0; f1 = o.f1; f2 = o.f2; return *this; } };
struct N252_00809820 { N252_00809820* next; P252_00809820 val; };
void *__cdecl New_0090cf54(unsigned n);
struct V252_00809820 { N252_00809820 **b, **e, **c; unsigned sz() const { return e - b; } };
struct H252_00809820 {
 int pad; V252_00809820 bk; int size;
 void Resize_00696540(unsigned n);
 P252_00809820* FindOrInsert(const P252_00809820& v);
};
#pragma code_seg(".text$00809820")
P252_00809820* H252_00809820::FindOrInsert(const P252_00809820& v)
{
 Resize_00696540(size + 1);
 unsigned n = (v.f1) % bk.sz();
 N252_00809820* first = bk.b[n];
 N252_00809820* nd = (N252_00809820*)New_0090cf54(sizeof(N252_00809820));
 nd->next = 0;
 P252_00809820* p = &nd->val;
 if (p) *p = v;
 nd->next = first;
 bk.b[n] = nd;
 ++size;
 return p;
}
#pragma code_seg()
