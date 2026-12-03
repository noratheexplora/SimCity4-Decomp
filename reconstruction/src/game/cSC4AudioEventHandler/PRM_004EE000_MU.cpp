// frm1 NM 004EE000: frame before/after/orig 0xc/0x8/0x8; diff 12 -> 22; rules junk_all
//@@block 004EE000
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
template <class T> struct W_prmw_004EE000 { T v; W_prmw_004EE000() {} W_prmw_004EE000(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004EE000 &operator=(T x) { v = x; return *this; } };
struct ISS_004EE000 { V4 V1 virtual void Get(uint, uint, void *); };
ISS_004EE000 *__stdcall FUN_008793ec_004EE000();
struct IA { V16 virtual void s16(void *); };
struct SP1_004EE000 { IA *p; void FUN_00430310(); };
struct IB_004EE000 { V4 V1 V1 virtual void Reg(void *, uint); };
struct SP2_004EE000 { IB_004EE000 *p; void FUN_004495c0(); };
struct IG_004EE000 { V1 virtual void AddRef(); virtual void Release(); V1 V1 V1 virtual void Reg(void *, uint); };
extern IG_004EE000 *DAT_00b43cc8_004EE000;
struct IRel_004EE000 { V1 V1 virtual void Release(); };
struct IRadio_004EE000 { V16 V4 V1 V1 V1 virtual void s23(int); };
struct RPtr_004EE000 { IRadio_004EE000 *p; void FUN_004edf50(int); };
struct B0_004EE000 { W_prmw_004EE000<int> a; };
struct B4_004EE000 { int b; };
struct B8_004EE000 { W_prmw_004EE000<int> c; };
struct BC { int m0; RPtr_004EE000 m4; int m8; IRel_004EE000 *mc; char m10; char Shutdown(); };
struct Full_004EE000 : B0_004EE000, B4_004EE000, B8_004EE000, BC {};
#pragma code_seg(".text$004EE000")
char BC::Shutdown()
{
    SP1_004EE000 sp;
    if (m10)
    {
        ISS_004EE000 *s;
        IA * *ps_p = &sp.p;
        *ps_p = 0;
        s = FUN_008793ec_004EE000();
        if (s)
        {
            s->Get(0x23cecba0, 0x106077d2, &sp.p);
        }
        if (!sp.p)
        {
            sp.FUN_00430310();
            return 0;
        }
        sp.p->s16((B0_004EE000 *)((Full_004EE000 *)((char *)this - 0xc)));
        {
            IRel_004EE000 *r;
            r = mc;
            {
                if (r)
                {
                    mc = 0;
                    r->Release();
                }
            }
        }
        if (m4.p != 0)
        {
            m4.p->s23(0);
        }
        m4.FUN_004edf50(0);
        {
            SP2_004EE000 sp2;
            sp2.p = 0;
            s = FUN_008793ec_004EE000();
            if (s)
            {
                s->Get(0x4fa845b, 0x652294c7, &sp2.p);
            }
            {
                sp2.p->Reg((B8_004EE000 *)((Full_004EE000 *)((char *)this - 0xc)), 0x4348b111);
                sp2.p->Reg((B8_004EE000 *)((Full_004EE000 *)((char *)this - 0xc)), 0x2a3ad653);
                sp2.p->Reg((B8_004EE000 *)((Full_004EE000 *)((char *)this - 0xc)), 0xa611b34);
                sp2.p->Reg((B8_004EE000 *)((Full_004EE000 *)((char *)this - 0xc)), 0x2a611b51);
                sp2.p->Reg((B8_004EE000 *)((Full_004EE000 *)((char *)this - 0xc)), 0xaa611b6e);
                sp2.p->Reg((B8_004EE000 *)((Full_004EE000 *)((char *)this - 0xc)), 0xaa650860);
                sp2.p->Reg((B8_004EE000 *)((Full_004EE000 *)((char *)this - 0xc)), 0xaa650861);
                sp2.p->Reg((B8_004EE000 *)((Full_004EE000 *)((char *)this - 0xc)), 0x4a7fb7e9);
                sp2.p->Reg((B8_004EE000 *)((Full_004EE000 *)((char *)this - 0xc)), 0x26d31ec1);
                sp2.p->Reg((B8_004EE000 *)((Full_004EE000 *)((char *)this - 0xc)), 0x26d31ec2);
                sp2.p->Reg((B8_004EE000 *)((Full_004EE000 *)((char *)this - 0xc)), 0xc53d10aa);
                sp2.p->Reg((B8_004EE000 *)((Full_004EE000 *)((char *)this - 0xc)), 0x26d31ec4);
                sp2.p->Reg((B8_004EE000 *)((Full_004EE000 *)((char *)this - 0xc)), 0x26d31ec5);
                {
                    IG_004EE000 *g = DAT_00b43cc8_004EE000;
                    if (g != 0)
                    {
                        g->AddRef();
                    }
                    g->Reg((B4_004EE000 *)((Full_004EE000 *)((char *)this - 0xc)), 0x62ba7b42);
                    {
                        {
                            g->Reg((B4_004EE000 *)((Full_004EE000 *)((char *)this - 0xc)), 0x62ba7b43);
                        }
                    }
                    m10 = 0;
                    g->Release();
                }
            }
            sp2.FUN_004495c0();
        }
        sp.FUN_00430310();
    }
    return 1;
}
#pragma code_seg()
