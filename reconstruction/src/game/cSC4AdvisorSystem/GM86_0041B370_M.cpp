struct B86_0041B370 { int x, y; };
struct T86_0041B370 { void Ins(B86_0041B370 *out, const int *v); };
struct S86_0041B370 { T86_0041B370 *Get(const int *k); };
struct C86_0041B370 { char pad[0x68]; S86_0041B370 m; bool M(int a, int b); };
#pragma code_seg(".text$0041B370")
bool C86_0041B370::M(int a, int b)
{
    B86_0041B370 tmp;
    T86_0041B370 *t = m.Get(&a);
    t->Ins(&tmp, &b);
    return true;
}
#pragma code_seg()
