//@@block 00580FD0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Obj_00580FD0 { V1 virtual void AddRef(); virtual void Release(); virtual void S3(); V4 V1 virtual void S9(void*); Obj_00580FD0* Ctor(); };
struct Mgr_00580FD0 { V16 V4 virtual void S20(Obj_00580FD0*, int); V1 V1 V1 virtual void S24(Obj_00580FD0*, int); };
struct RS_00580FD0 { int vt; char* p; int a, b; RS_00580FD0(int); int _pad_prm[1]; };
struct ARB_00580FD0 { void* p; void Assign(void*); };
struct Res_00580FD0 { V4 V1 virtual void* S5(Obj_00580FD0*, RS_00580FD0*, int); V4 virtual void S10(RS_00580FD0*, Obj_00580FD0*, int); V4 virtual void S15(Obj_00580FD0*); };
struct Svc_00580FD0 { V16 V16 V4 V4 V4 V1 V1 V1 virtual Res_00580FD0* S47(); };
struct Cfg_00580FD0 { char p[0xc]; int fc; char p10[8]; char f18; };
extern Mgr_00580FD0* g_b43d0c_00580FD0;
extern Svc_00580FD0* g_b43cec_00580FD0;
extern "C" void* FUN_005e55e0_00580FD0(unsigned);
extern "C" void FUN_0090cf63_00580FD0(void*);
struct X {
	char p0[0xc]; Cfg_00580FD0* fc; char f10[0xc]; char f1c; char p1d[3]; int f20; Obj_00580FD0* f24; ARB_00580FD0 f28;
	void Start(int);
};
#pragma code_seg(".text$00580FD0")
void X::Start(int)
{
    if (f1c == 0)
    {
        g_b43d0c_00580FD0 = g_b43d0c_00580FD0;
        Mgr_00580FD0* m = g_b43d0c_00580FD0;
        Mgr_00580FD0* c_106 = m;
        if (c_106 != 0)
        {
            Obj_00580FD0* o = 0;
            f1c = 1;
            f20 = 0;
            Obj_00580FD0* mem = (Obj_00580FD0*)FUN_005e55e0_00580FD0(0x40);
            if (mem != 0)
            {
                o = mem->Ctor();
            }
            Obj_00580FD0* old = f24;
            Obj_00580FD0* c_22 = o;
            if (c_22 != f24)
            {
                if (c_22)
                {
                    c_22->AddRef();
                }
                f24 = c_22;
                if (old)
                {
                    old->Release();
                }
            }
            f24->S3();
            c_106->S20(f24, 0);
            Res_00580FD0* r = g_b43cec_00580FD0->S47();
            Cfg_00580FD0* c = fc;
            if (c->f18)
            {
                RS_00580FD0 s(c->fc);
                r->S10(&s, f24, 0);
                s.vt = 0xa80810;
                if (s.p)
                {
                    FUN_0090cf63_00580FD0(s.p);
                }
            }
            else
            {
                RS_00580FD0 s(c->fc);
                Obj_00580FD0* c_47 = f24;
                f28.Assign(r->S5(c_47, &s, 0));
                s.vt = 0xa80810;
                if (s.p)
                {
                    FUN_0090cf63_00580FD0(s.p);
                }
                if (f28.p == 0)
                {
                    f1c = 0;
                }
            }
            f24->S9(f10);
            g_b43d0c_00580FD0->S24(f24, 0);
            r->S15(f24);
        }
    }
}
#pragma code_seg()
