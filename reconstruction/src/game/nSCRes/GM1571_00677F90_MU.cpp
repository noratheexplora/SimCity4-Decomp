//@@block 00677F90
void __cdecl RZSTLFree_00677F90(void *);
struct StrVec_00677F90_00677F90 { int x; };
void __cdecl DestroyRange_00676E50_00677F90(StrVec_00677F90_00677F90 *, StrVec_00677F90_00677F90 *, char *);
#define D1_F90(a) virtual void a();
#define D4_F90_00677F90(a) D1_F90(a##0) D1_F90(a##1) D1_F90(a##2) D1_F90(a##3)
struct El_00677F90_00677F90 {
    D4_F90_00677F90(a) D4_F90_00677F90(b) D4_F90_00677F90(c) D4_F90_00677F90(d) D4_F90_00677F90(e) D4_F90_00677F90(f) D4_F90_00677F90(g)
    virtual void Done(int);
    int m1, m2, m3, m4;
};
struct ElVec_00677F90_00677F90 {
    El_00677F90_00677F90 *b, *e, *c;
    ~ElVec_00677F90_00677F90()
    {
        El_00677F90_00677F90 *last = e;
        for (El_00677F90_00677F90 *p = b; p != last; ++p)
            p->Done(0);
        if (b)
            RZSTLFree_00677F90(b);
    }
};
struct SVec_00677F90_00677F90 {
    StrVec_00677F90_00677F90 *b, *e, *c;
    ~SVec_00677F90_00677F90()
    {
        char t;
        DestroyRange_00676E50_00677F90(b, e, &t);
        if (b)
            RZSTLFree_00677F90(b);
    }
};
struct Base_00677F90_00677F90 {
    virtual void v0_00677F90();
    char *sb, *se, *sc;
    int z;
    ~Base_00677F90_00677F90()
    {
        if (sb)
            RZSTLFree_00677F90(sb);
    }
};
struct __declspec(novtable) E_00678FF0_00677F90 : Base_00677F90_00677F90 {
    ElVec_00677F90_00677F90 els;
    SVec_00677F90_00677F90 strs;
    ~E_00678FF0_00677F90();
};
#pragma code_seg(".text$00677F90")
E_00678FF0_00677F90::~E_00678FF0_00677F90()
{
}
#pragma code_seg()


