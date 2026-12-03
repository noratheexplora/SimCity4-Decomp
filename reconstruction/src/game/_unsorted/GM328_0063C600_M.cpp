struct R328l_0063C600 { int a, b, c, d, e, f; };
struct P328l_0063C600 { unsigned char f0; R328l_0063C600 r; P328l_0063C600& operator=(const P328l_0063C600& o) { f0 = o.f0; r = o.r; return *this; } };
struct N328l_0063C600 { N328l_0063C600* next; P328l_0063C600 val; };
void *__cdecl New_0090cf54(unsigned n);
struct V328l_0063C600 { N328l_0063C600 **b, **e, **c; unsigned sz() const { return e - b; } };
struct H328l_0063C600 {
 int pad; V328l_0063C600 bk; int size;
 void Resize_0051ce70(unsigned n);
 P328l_0063C600* FindOrInsert(const P328l_0063C600& v);
};
#pragma code_seg(".text$0063C600")
P328l_0063C600* H328l_0063C600::FindOrInsert(const P328l_0063C600& v)
{
 Resize_0051ce70(size + 1);
 unsigned n = (v.f0) % bk.sz();
 N328l_0063C600* first = bk.b[n];
 N328l_0063C600* nd = (N328l_0063C600*)New_0090cf54(sizeof(N328l_0063C600));
 nd->next = 0;
 P328l_0063C600* p = &nd->val;
 if (p) *p = v;
 nd->next = first;
 bk.b[n] = nd;
 ++size;
 return p;
}
#pragma code_seg()
