//@@block 005FC9B0
void RZSTLFree(void *);
extern char DAT_00a80810_005FC9B0[];
struct Alloc { Alloc() {} };
struct Str_005FC9B0 {
    char *start, *finish, *eos;
    void Assign_00408A70(char *f, char *l, const Alloc &a);
    __forceinline Str_005FC9B0 &operator=(const Str_005FC9B0 &o) { if (&o != this) Assign_00408A70(o.start, o.finish, Alloc()); return *this; }
    
    __forceinline void clear() { if (start != finish) { *start = 0; finish = start; } }
};
struct RZStr_005FC9B0 {
    void *vt; Str_005FC9B0 b; int x;
    RZStr_005FC9B0(const char *s);   // 0x00408480
    __forceinline RZStr_005FC9B0 &operator=(const RZStr_005FC9B0 &o) { b = o.b; return *this; }
};
struct G195L_005FC9B0_005FC9B0 {
virtual void d0_005FC9B0();
virtual void d1_005FC9B0();
virtual void d2_005FC9B0();
virtual void d3_005FC9B0();
virtual void d4_005FC9B0();
virtual void d5_005FC9B0();
virtual void d6_005FC9B0();
virtual void d7_005FC9B0();
virtual void d8_005FC9B0();
virtual void d9_005FC9B0();
virtual void d10_005FC9B0();
virtual void S11(int a);
virtual void d12_005FC9B0();
virtual void d13_005FC9B0();
virtual void d14_005FC9B0();
virtual void d15();
virtual void d16();
virtual void d17_005FC9B0();
virtual void d18_005FC9B0();
virtual void d19_005FC9B0();
virtual void d20_005FC9B0();
virtual void d21_005FC9B0();
virtual void d22_005FC9B0();
virtual void d23_005FC9B0();
virtual const char *S24(int a);
virtual void d25_005FC9B0();
virtual void d26_005FC9B0();
virtual void d27_005FC9B0();
virtual void d28_005FC9B0();
virtual void d29_005FC9B0();
virtual void d30_005FC9B0();
virtual void d31_005FC9B0();
virtual void d32_005FC9B0();
virtual void S33(int a);
virtual void d34_005FC9B0();
virtual void d35_005FC9B0();
virtual void d36_005FC9B0();
virtual void d37_005FC9B0();
virtual void S38(int a);
virtual void d39_005FC9B0();
virtual void d40_005FC9B0();
virtual void d41_005FC9B0();
virtual void d42_005FC9B0();
virtual void d43_005FC9B0();
virtual void d44_005FC9B0();
virtual void d45_005FC9B0();
virtual void d46_005FC9B0();
virtual void d47_005FC9B0();
virtual void d48_005FC9B0();
virtual void d49_005FC9B0();
virtual void d50_005FC9B0();
virtual void d51_005FC9B0();
virtual void d52_005FC9B0();
virtual void d53_005FC9B0();
virtual void d54_005FC9B0();
virtual void d55_005FC9B0();
virtual void d56_005FC9B0();
virtual void d57_005FC9B0();
virtual void d58_005FC9B0();
virtual void d59_005FC9B0();
virtual void d60_005FC9B0();
virtual void d61_005FC9B0();
virtual void d62_005FC9B0();
virtual void d63_005FC9B0();
virtual void d64_005FC9B0();
virtual void d65_005FC9B0();
virtual void d66_005FC9B0();
virtual void d67_005FC9B0();
virtual void d68_005FC9B0();
virtual void d69_005FC9B0();
virtual void d70_005FC9B0();
virtual void d71_005FC9B0();
virtual void d72_005FC9B0();
virtual void d73_005FC9B0();
virtual bool S74(int a);
};
#pragma code_seg(".text$005FC9B0")
bool __cdecl G195_005FC9B0_005FC9B0(G195L_005FC9B0_005FC9B0 *L, int a2, RZStr_005FC9B0 *out, int a4)
{
    bool r = false;
    L->S33(a2);
    L->S38(a4);
    if (!L->S74(-1))
    {
        RZStr_005FC9B0 tmp_005FC9B0(L->S24(-1));
        char *f;
        if (&tmp_005FC9B0.b != &out->b) {
            f = tmp_005FC9B0.b.start;
            out->b.Assign_00408A70(f, tmp_005FC9B0.b.finish, Alloc());
        } else
            f = tmp_005FC9B0.b.start;
        if (f) RZSTLFree(f);
        r = true;
    }
    else
        out->b.clear();
    L->S11(1);
    return r;
}
#pragma code_seg()
// submitted: noratheexplora; model claude
