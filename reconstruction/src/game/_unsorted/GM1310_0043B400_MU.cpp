//@@block 0043B400
void __cdecl F90CF63_0043B400_0043B400(void *);
struct T_0043B400_0043B400 { int x; };
void __cdecl Destroy_0043B180_0043B400(T_0043B400_0043B400 *, T_0043B400_0043B400 *, char *);
struct B_0043B400_0043B400 { virtual void b0_0043B400(); int a, b; ~B_0043B400_0043B400(); };
struct V_0043B400_0043B400 {
    T_0043B400_0043B400 *first, *last, *eos;
    ~V_0043B400_0043B400() { char t; Destroy_0043B180_0043B400(first, last, &t); if (first) F90CF63_0043B400_0043B400(first); }
};
struct Str_0043B400_0043B400 { char *b, *e, *eos; ~Str_0043B400_0043B400() { if (b) F90CF63_0043B400_0043B400(b); } };
struct S_0043B400_0043B400 {
    virtual void s0_0043B400();
    Str_0043B400_0043B400 s;
    int rc;
    ~S_0043B400_0043B400() {}
};
struct O_0043B400_0043B400 : B_0043B400_0043B400 {
    V_0043B400_0043B400 v;
    S_0043B400_0043B400 s;
    ~O_0043B400_0043B400();
};
#pragma code_seg(".text$0043B400")
O_0043B400_0043B400::~O_0043B400_0043B400()
{
}
#pragma code_seg()

