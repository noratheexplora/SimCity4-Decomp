//@@block 00663850
struct Alloc_6638_00663850 { __forceinline Alloc_6638_00663850() {} };
void FUN_0090cf63_00663850(void*);
struct Str_6638_00663850 {
    char* b; char* e; char* c;
    Str_6638_00663850(const Str_6638_00663850& s, unsigned pos, unsigned n, const Alloc_6638_00663850& a);
    __forceinline ~Str_6638_00663850() { if (b) FUN_0090cf63_00663850(b); }
};
struct P0_6638_00663850 { virtual void f0_00663850(); __forceinline P0_6638_00663850() {} };
struct P1_6638_00663850 : P0_6638_00663850 { virtual void f1(); __forceinline P1_6638_00663850() {} };
struct P2_6638_00663850 : P1_6638_00663850 { virtual void f2(); __forceinline P2_6638_00663850() {} };
struct T_6638_00663850 : Str_6638_00663850, P1_6638_00663850 {
    virtual void f2();
    int n;
    __forceinline T_6638_00663850(const T_6638_00663850& o) : Str_6638_00663850(o, 0, (unsigned)-1, Alloc_6638_00663850()), P1_6638_00663850() { n = 0; }
};
void FUN_00663670_00663850(T_6638_00663850* first, T_6638_00663850* hole, T_6638_00663850* res, T_6638_00663850 val, int comp, int* dist);
#pragma code_seg(".text$00663850")
void FUN_00663850_00663850(T_6638_00663850* first, T_6638_00663850* last, T_6638_00663850*, int comp)
{
    T_6638_00663850 v(*(last - 1));
    FUN_00663670_00663850(first, last - 1, last - 1, v, comp, (int*)0);
}
#pragma code_seg()




