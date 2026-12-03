struct P252_004A2930 { unsigned f0; unsigned f1; unsigned f2; unsigned f3; P252_004A2930& operator=(const P252_004A2930& o) { f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3; return *this; } };
struct N252_004A2930 { N252_004A2930* next; P252_004A2930 val; };
void *__cdecl New_0090cf54(unsigned n);
struct V252_004A2930 { N252_004A2930 **b, **e, **c; unsigned sz() const { return e - b; } };
struct H252_004A2930 {
 int pad; V252_004A2930 bk; int size;
 void Resize_004f0940(unsigned n);
 P252_004A2930* FindOrInsert(const P252_004A2930& v);
};
#pragma code_seg(".text$004A2930")
P252_004A2930* H252_004A2930::FindOrInsert(const P252_004A2930& v)
{
 Resize_004f0940(size + 1);
 unsigned n = (v.f0) % bk.sz();
 N252_004A2930* first = bk.b[n];
 N252_004A2930* nd = (N252_004A2930*)New_0090cf54(sizeof(N252_004A2930));
 nd->next = 0;
 P252_004A2930* p = &nd->val;
 if (p) *p = v;
 nd->next = first;
 bk.b[n] = nd;
 ++size;
 return p;
}
#pragma code_seg()
