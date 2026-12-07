//@@block 006B2960
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define F_006B2960(T,o) (*(T*)((char*)this+(o)))
void * __cdecl FUN_005e55e0_006B2960(int n);
void __cdecl FUN_0090cf63_006B2960(void *p);
struct IRef_006B2960 { V1 virtual void AddRef(); };
struct IApp_006B2960 { V16 V16 V4 V1 V1 V1 virtual char *f9c(); V16 V4 V4 V4 V1 virtual void f114(void *fn, int a); };
struct ITgt_006B2960 { V4 V1 virtual void f14(void *t, uint id); };
struct IScr_006B2960 { V4 V1 V1 virtual void f18(uint id, const char *s, int a); };
struct IMsg_006B2960 { V1 virtual void AddRef(); V16 V1 virtual void f4c(void *t, int a, void *s, int b); };
struct ICfg_006B2960 { V16 V4 V1 V1 virtual char f58(); V64 V1 V1 virtual float f164(); virtual float f168(); V1 V1 virtual int f174(); virtual int f178(); };
struct IReg_006B2960 { V1 V1 V1 virtual void fc(uint id, void *s); V1 V1 V1 virtual void f1c(void *t, uint id); };
struct RStr_006B2960 { int vt; char *p; int e; int c; int rc; RStr_006B2960 *Ctor_408480(const char *s);
    __forceinline void Dtor() { vt = 0xa80810; if (p) FUN_0090cf63_006B2960(p); } };
struct Filter_006B2960 { int vt; int vt2; int r; void Ctor_5ea080(); };
struct Rect_006B2960 { int x0, y0, x1, y1; };
struct RandIt_006B2960 { char b0, b1, b2, b3; void Ctor_49c820(Rect_006B2960 *r); void Reset_49d1c0(int a); };
struct Flora_006B2960 { int key; char p4[0x30]; int m34; char p38[0x11c]; int m154, m158, m15c; char p160[8]; int m168; int p16c; int m170; int p174; };
struct KV_006B2960 { int k; Flora_006B2960 *v; };
struct FloraMap_006B2960 { void *Insert_4fb6c0(void *ret, KV_006B2960 *kv); };
extern char DAT_00b4903c_006B2960;
extern IApp_006B2960 *DAT_00b43c94_006B2960;
extern ITgt_006B2960 *DAT_00b43ccc_006B2960;
extern IScr_006B2960 *DAT_00b43cb0_006B2960;
extern IMsg_006B2960 *DAT_00b43d5c_006B2960;
extern IRef_006B2960 *DAT_00b43d0c_006B2960;
extern IRef_006B2960 *DAT_00b43dac_006B2960;
extern IRef_006B2960 *DAT_00b43cf4_006B2960;
extern IRef_006B2960 *DAT_00b43d08_006B2960;
extern ICfg_006B2960 *DAT_00b43cec_006B2960;
extern IReg_006B2960 *DAT_00b43cac_006B2960;
extern const char *DAT_00b0d2a0_006B2960;
extern FloraMap_006B2960 DAT_00b49050_006B2960;
void __cdecl FUN_006b1070_006B2960();
struct Sim_006B2960 { char Init(); void Load_6b0760_006B2960(); void Make_6b0220_006B2960(Flora_006B2960 *f); void Read_6b00f0_006B2960(); char LoadObl_6b0660_006B2960(int a); };
#pragma code_seg(".text$006B2960")
char Sim_006B2960::Init()
{
    if (F_006B2960(char,0xc) == 0)
    {
        F_006B2960(char,0xc) = 1;
        if (DAT_00b4903c_006B2960 == 0)
        {
            DAT_00b4903c_006B2960 = 1;
            DAT_00b43c94_006B2960->f114((void *)FUN_006b1070_006B2960, 0);
            Load_6b0760_006B2960();
        }
        ITgt_006B2960 *t = DAT_00b43ccc_006B2960;
        if (t != 0)
        {
            void *self = &F_006B2960(int,4);
            t->f14(self, 0x278e6003);
            t->f14(self, 0x99ef1142);
            t->f14(self, 0x99ef1143);
            t->f14(self, 0xc53d10aa);
            t->f14(self, 0x26d31ec4);
            t->f14(self, 0x26d31ec5);
            t->f14(self, 0xab99a64b);
            DAT_00b43cb0_006B2960->f18(0xab99a64b, "PlaceFlora", 0);
        }
        if (F_006B2960(IMsg_006B2960*,0x1c) == 0)
        {
            IMsg_006B2960 *m = DAT_00b43d5c_006B2960;
            F_006B2960(IMsg_006B2960*,0x1c) = m;
            m->AddRef();
            RStr_006B2960 s;
            s.Ctor_408480("cSC4FloraSimulator");
            void *self = &F_006B2960(int,4);
            F_006B2960(IMsg_006B2960*,0x1c)->f4c(self, 4, &s, 3);
            F_006B2960(IMsg_006B2960*,0x1c)->f4c(self, 6, &s, 3);
            s.Dtor();
        }
        if (F_006B2960(IRef_006B2960*,0x14) == 0)
        {
            F_006B2960(IRef_006B2960*,0x14) = DAT_00b43d0c_006B2960;
            F_006B2960(IRef_006B2960*,0x14)->AddRef();
        }
        if (F_006B2960(IRef_006B2960*,0x18) == 0)
        {
            F_006B2960(IRef_006B2960*,0x18) = DAT_00b43dac_006B2960;
            if (F_006B2960(IRef_006B2960*,0x18) != 0)
                F_006B2960(IRef_006B2960*,0x18)->AddRef();
        }
        if (F_006B2960(IRef_006B2960*,0x20) == 0)
        {
            F_006B2960(IRef_006B2960*,0x20) = DAT_00b43cf4_006B2960;
            F_006B2960(IRef_006B2960*,0x20)->AddRef();
        }
        if (F_006B2960(IRef_006B2960*,0x24) == 0)
        {
            F_006B2960(IRef_006B2960*,0x24) = DAT_00b43d08_006B2960;
            F_006B2960(IRef_006B2960*,0x24)->AddRef();
        }
        if (F_006B2960(IRef_006B2960*,0x28) == 0)
        {
            Filter_006B2960 *f = (Filter_006B2960 *)FUN_005e55e0_006B2960(0xc);
            IRef_006B2960 *r;
            if (f != 0)
            {
                f->Ctor_5ea080();
                f->vt = 0xab1374;
                f->vt2 = 0xab135c;
                r = (IRef_006B2960 *)f;
            }
            else
                r = 0;
            F_006B2960(IRef_006B2960*,0x28) = r;
            r->AddRef();
        }
        ICfg_006B2960 *c = DAT_00b43cec_006B2960;
        if (c != 0)
        {
            F_006B2960(float,0x30) = c->f164();
            F_006B2960(float,0x34) = c->f168();
            F_006B2960(int,0x38) = c->f174();
            int h = c->f178();
            uint q = (uint)(F_006B2960(int,0x38) * h) / F_006B2960(uint,0x44);
            F_006B2960(int,0x3c) = h;
            F_006B2960(uint,0x48) = q >> 2;
        }
        if (F_006B2960(char,0x50) == 0)
        {
            Rect_006B2960 r;
            r.x0 = 0;
            r.y0 = 0;
            r.x1 = F_006B2960(int,0x38) / 2 - 1;
            r.y1 = F_006B2960(int,0x3c) / 2 - 1;
            RandIt_006B2960 *ri = &F_006B2960(RandIt_006B2960,0x54);
            ri->Ctor_49c820(&r);
            if (ri->b1 != 0)
            {
                ri->b1 = 0;
                ri->b2 = 1;
            }
            ri->Reset_49d1c0(1);
        }
        Flora_006B2960 *p = (Flora_006B2960 *)FUN_005e55e0_006B2960(0x178);
        Flora_006B2960 *d;
        if (p != 0)
        {
            p->m34 = 0;
            p->m154 = 0;
            p->m158 = 0;
            p->m15c = 0;
            p->m168 = 0;
            p->m170 = 0;
            d = p;
        }
        else
            d = 0;
        int rc = d->m170 + 1;
        d->m170 = rc;
        Make_6b0220_006B2960(d);
        {
            KV_006B2960 kv;
            char ret[8];
            kv.k = d->key;
            kv.v = d;
            DAT_00b49050_006B2960.Insert_4fb6c0(ret, &kv);
        }
        Read_6b00f0_006B2960();
        F_006B2960(char,0x2d) = c->f58() == 0;
        if (F_006B2960(char,0x2e) != 0)
            F_006B2960(char,0x2d) = 1;
        IReg_006B2960 *g = DAT_00b43cac_006B2960;
        if (g != 0)
        {
            RStr_006B2960 s;
            g->fc(0x95bdc9c, s.Ctor_408480(DAT_00b0d2a0_006B2960));
            s.Dtor();
            g->f1c(&F_006B2960(int,4), 0x95bdc9c);
        }
        int ob = *(int *)(DAT_00b43c94_006B2960->f9c() + 0x204);
        if (ob != 0)
            LoadObl_6b0660_006B2960(ob);
    }
    return 1;
}
#pragma code_seg()

// submitted: wave14-b; model claude-opus-5-5
