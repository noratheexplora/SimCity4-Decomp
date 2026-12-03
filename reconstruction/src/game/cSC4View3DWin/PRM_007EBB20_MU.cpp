//@@block 007EBB20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Win {
    V1 virtual void AddRef(); virtual void Release();
    V16 V4 V4 V4 V1 V1 V1 virtual Win* Find(int);
    V4 V4 V1 virtual int A();
    V1 virtual int B();
    V4 V1 virtual void SetText(int);
    V16 virtual void C();
    virtual void D();
};
struct Str2_007EBB20 {
    void* vt; void* data; int p[6];
    void Ctor();
    void* CtorSL(int, int, int);
};
struct Mission_007EBB20 { V4 V1 virtual char f5(Str2_007EBB20*); V16 V1 V1 virtual int f24(int); };
struct City_007EBB20 { V4 V1 V1 virtual Mission_007EBB20* f6(); V1 V1 V1 virtual int f10(); };
struct CMgr_007EBB20 { V16 V16 V16 V1 virtual City_007EBB20* f49(); };
struct IStr_007EBB20 { V4 V4 V4 V1 virtual void f13(int); };
struct RStr_007EBB20 { void* vt; char* b; char* e; char* cap; int x; };
extern CMgr_007EBB20* DAT_00b43cec_007EBB20;
extern int PTR_a80810_007EBB20;
void* New(unsigned);
void Free(void*);
char SetCaption(Win*, unsigned, void*);
struct View_007EBB20 {
    char p0[0x40c]; Win* x40c;
    void Update(int p1, int p2);
};
#pragma code_seg(".text$007EBB20")
void View_007EBB20::Update(int p1, int p2)
{
    Mission_007EBB20 *m;
    void *a_297;
    if (x40c)
    {
        City_007EBB20* c = DAT_00b43cec_007EBB20->f49();
        if (c)
        {
            m = c->f6();
            Win* w = x40c->Find(0x10000005);
            if (w)
            {
                w->AddRef();
            }
            Win* t = w->Find(0xc3cb614);
            if (t)
            {
                t->AddRef();
            }
            RStr_007EBB20 s;
            s.b = 0;
            s.e = 0;
            s.cap = 0;
            char* q = (char*)New(8);
            s.b = q;
            s.e = q;
            s.cap = q + 8;
            *q = 0;
            s.vt = &PTR_a80810_007EBB20;
            s.x = 0;
            Str2_007EBB20 z;
            if (p1)
            {
                if (!p2)
                {
                    goto after;
                }
                z.Ctor();
                if (m->f5(&z))
                {
                    SetCaption(x40c, 0x8c087e51, &z);
                    ((IStr_007EBB20*)&s)->f13(m->f24(c->f10()));
                    a_297 = &s;
                    SetCaption(x40c, 0x6c3cb626, a_297);
                }
            }
            else
            {
                Win* c_292 = x40c;
                SetCaption(c_292, 0x8c087e51, z.CtorSL(0x6a231ea4, 0xac2bd618, 1));
            }
            z.vt = &PTR_a80810_007EBB20;
            if (z.data)
            {
                Free(z.data);
            }
            after:
            if (s.b != s.e)
            {
                w->SetText(t->B() + 8);
                t->C();
            }
            else
            {
                w->SetText(t->A() + 8);
                t->D();
            }
            s.vt = &PTR_a80810_007EBB20;
            if (s.b)
            {
                Free(s.b);
            }
            t->Release();
            w->Release();
        }
    }
}
#pragma code_seg()
