// frm1 NM 004EE000: frame before/after/orig 0xc/0x8/0x8; diff 12 -> 22; rules junk_all
//@@block 004EE000
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct ISS { V4 V1 virtual void Get(uint, uint, void *); };
ISS *__stdcall FUN_008793ec();
struct IA { V16 virtual void s16(void *); };
struct SP1 { IA *p; void FUN_00430310(); };
struct IB { V4 V1 V1 virtual void Reg(void *, uint); };
struct SP2 { IB *p; void FUN_004495c0(); };
struct IG { V1 virtual void AddRef(); virtual void Release(); V1 V1 V1 virtual void Reg(void *, uint); };
extern IG *DAT_00b43cc8;
struct IRel { V1 V1 virtual void Release(); };
struct IRadio { V16 V4 V1 V1 V1 virtual void s23(int); };
struct RPtr { IRadio *p; void FUN_004edf50(int); };
struct B0 { W_prmw<int> a; };
struct B4 { int b; };
struct B8 { W_prmw<int> c; };
struct BC { int m0; RPtr m4; int m8; IRel *mc; char m10; char Shutdown(); };
struct Full : B0, B4, B8, BC {};
#pragma code_seg(".text$004EE000")
char BC::Shutdown()
{
    SP1 sp;
    if (m10)
    {
        ISS *s;
        IA * *ps_p = &sp.p;
        *ps_p = 0;
        s = FUN_008793ec();
        if (s)
        {
            s->Get(0x23cecba0, 0x106077d2, &sp.p);
        }
        if (!sp.p)
        {
            sp.FUN_00430310();
            return 0;
        }
        sp.p->s16((B0 *)((Full *)((char *)this - 0xc)));
        {
            IRel *r;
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
            SP2 sp2;
            sp2.p = 0;
            s = FUN_008793ec();
            if (s)
            {
                s->Get(0x4fa845b, 0x652294c7, &sp2.p);
            }
            {
                sp2.p->Reg((B8 *)((Full *)((char *)this - 0xc)), 0x4348b111);
                sp2.p->Reg((B8 *)((Full *)((char *)this - 0xc)), 0x2a3ad653);
                sp2.p->Reg((B8 *)((Full *)((char *)this - 0xc)), 0xa611b34);
                sp2.p->Reg((B8 *)((Full *)((char *)this - 0xc)), 0x2a611b51);
                sp2.p->Reg((B8 *)((Full *)((char *)this - 0xc)), 0xaa611b6e);
                sp2.p->Reg((B8 *)((Full *)((char *)this - 0xc)), 0xaa650860);
                sp2.p->Reg((B8 *)((Full *)((char *)this - 0xc)), 0xaa650861);
                sp2.p->Reg((B8 *)((Full *)((char *)this - 0xc)), 0x4a7fb7e9);
                sp2.p->Reg((B8 *)((Full *)((char *)this - 0xc)), 0x26d31ec1);
                sp2.p->Reg((B8 *)((Full *)((char *)this - 0xc)), 0x26d31ec2);
                sp2.p->Reg((B8 *)((Full *)((char *)this - 0xc)), 0xc53d10aa);
                sp2.p->Reg((B8 *)((Full *)((char *)this - 0xc)), 0x26d31ec4);
                sp2.p->Reg((B8 *)((Full *)((char *)this - 0xc)), 0x26d31ec5);
                {
                    IG *g = DAT_00b43cc8;
                    if (g != 0)
                    {
                        g->AddRef();
                    }
                    g->Reg((B4 *)((Full *)((char *)this - 0xc)), 0x62ba7b42);
                    {
                        {
                            g->Reg((B4 *)((Full *)((char *)this - 0xc)), 0x62ba7b43);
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
