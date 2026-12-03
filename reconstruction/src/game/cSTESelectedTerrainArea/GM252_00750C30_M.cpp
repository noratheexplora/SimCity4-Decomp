struct P252_00750C30 { unsigned f0; unsigned f1; };
struct N252_00750C30 { N252_00750C30* next; P252_00750C30 val; };
void *__cdecl New_0090cf54(unsigned n);
struct V252_00750C30 { N252_00750C30 **b, **e, **c; unsigned sz() const { return e - b; } };
struct H252_00750C30 {
 int pad; V252_00750C30 bk; int size;
 void Resize_004f0940(unsigned n);
 P252_00750C30* FindOrInsert(const P252_00750C30& v);
};
#pragma code_seg(".text$00750C30")
P252_00750C30* H252_00750C30::FindOrInsert(const P252_00750C30& v)
{
 Resize_004f0940(size + 1);
 unsigned n = (v.f0) % bk.sz();
 N252_00750C30* first = bk.b[n];
 N252_00750C30* nd = (N252_00750C30*)New_0090cf54(sizeof(N252_00750C30));
 nd->next = 0;
 P252_00750C30* p = &nd->val;
 if (p) *p = v;
 nd->next = first;
 bk.b[n] = nd;
 ++size;
 return p;
}
#pragma code_seg()
