struct P252_00712120 { unsigned short f0; unsigned f1; P252_00712120& operator=(const P252_00712120& o) { f0 = o.f0; f1 = o.f1; return *this; } };
struct N252_00712120 { N252_00712120* next; P252_00712120 val; };
void *__cdecl New_0090cf54(unsigned n);
struct V252_00712120 { N252_00712120 **b, **e, **c; unsigned sz() const { return e - b; } };
struct H252_00712120 {
 int pad; V252_00712120 bk; int size;
 void Resize_00710dd0(unsigned n);
 P252_00712120* FindOrInsert(const P252_00712120& v);
};
#pragma code_seg(".text$00712120")
P252_00712120* H252_00712120::FindOrInsert(const P252_00712120& v)
{
 Resize_00710dd0(size + 1);
 unsigned n = (v.f0) % bk.sz();
 N252_00712120* first = bk.b[n];
 N252_00712120* nd = (N252_00712120*)New_0090cf54(sizeof(N252_00712120));
 nd->next = 0;
 P252_00712120* p = &nd->val;
 if (p) *p = v;
 nd->next = first;
 bk.b[n] = nd;
 ++size;
 return p;
}
#pragma code_seg()
