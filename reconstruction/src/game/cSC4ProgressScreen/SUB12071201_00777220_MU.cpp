//@@block 00777220
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct IGL_00777220 { V4 V4 V1 V1 V1 virtual void s11(int); virtual void s12(float, float, float, float); V1 V1 virtual void s15(int); V16 V4 V4 V1 V1 V1 virtual void s43(); };
struct ITex_00777220 { V4 V1 V1 virtual char s6(int); virtual void s7(int); V4 virtual int s12(void*); V4 V1 virtual void s18(int, int); };
struct IDraw_00777220 { V4 V4 V4 V1 virtual void s13(ITex_00777220*, int); };
struct IFont_00777220 { V16 V16 V16 virtual int s48(const char*, int); V1 V1 virtual void s51(ITex_00777220*, int, int, const char*, int, int, int, int, int); V1 V1 V1 virtual char s55(ITex_00777220*); virtual void s56(ITex_00777220*); };
struct SL_00777220 {
    void** vt;
    char* p;
    char pad[0x18];
    void FUN_00603580(uint, uint, int);
    int FUN_0090e4b6();
    unsigned int FUN_009d7e63();
};
extern "C" IDraw_00777220* DAT_00b43ca0_00777220;
extern "C" IGL_00777220* DAT_00b43ca4_00777220;
extern "C" void FUN_0090cf63_00777220(void*);
extern "C" void* PTR_FUN_00a80810_00777220;
struct cProg_00777220 {
    char p00[0xc];
    ITex_00777220* m0c;
    char p10[8];
    IFont_00777220* m18;
    char p1c[0x4c];
    int m68;
    char p6c[8];
    int m74;
    char m78[0x10];
    int m88;
    int m8c;
    int m90;
    void F();
};
#pragma code_seg(".text$00777220")
void cProg_00777220::F()
{
    IDraw_00777220* dr = DAT_00b43ca0_00777220;
    IGL_00777220* gl = DAT_00b43ca4_00777220;
    if (m0c)
    {
        gl->s12(1.0f, 1.0f, 1.0f, 1.0f);
        gl->s15(1);
        gl->s11(0x4000);
        if (m0c->s6(0x8001))
        {
            m0c->s18(m74, 0);
            m0c->s7(0x8001);
        }
        IFont_00777220* ff = m18;
        ITex_00777220* tt = m0c;
        if (ff->s55(tt))
        {
            SL_00777220 str;
            str.FUN_00603580(0x6a231eaa, 0xca81ff90, 1);
            IFont_00777220* f = m18;
            int w = f->s48((const char*)str.FUN_009d7e63(), str.FUN_0090e4b6());
            int span = m90 - m88;
            ITex_00777220* t0 = m0c;
            f = m18;
            f->s51(t0, (span - w) / 2, m8c, (const char*)str.FUN_009d7e63(), str.FUN_0090e4b6(), m68, m74, 0, 0);
            m18->s56(m0c);
            ITex_00777220* t = m0c;
            dr->s13(t, t->s12(m78));
            str.vt = (void**)&PTR_FUN_00a80810_00777220;
            if (str.p)
                FUN_0090cf63_00777220(str.p);
        }
        gl->s43();
    }
}
#pragma code_seg()
// submitted: e1-b; model claude-opus-5-5
