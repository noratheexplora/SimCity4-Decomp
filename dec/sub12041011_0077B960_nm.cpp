//@@block 0077B960
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void* FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void*);
extern void* vt_a80810;
struct Win {
    V4 V4 V4 V1 V1 virtual void f14(void*);
    V16 V16 V1 virtual int f48();
    V4 virtual void f53(int, int);
    virtual void f54(int);
    V1 virtual void f56(int, int);
    V4 V1 V1 V1 virtual void f64(int);
    V1 V1 V1 virtual void f68(int, int);
    V16 V16 V4  V1 V1 V1 virtual int f108(int, int, int);
};
struct Btn {
    V1 V1 virtual void f2();
    virtual Win* f3();
    V1 virtual void f5(int, char);
    V4 V4 V4 V1 virtual void f19(int);
    V1 V1 V1 virtual void f23(int, int);
    V16 V4 V1 virtual void f45(int, int);
};
struct Tmp {
    V1 V1 virtual void f2();
    virtual Win* f3();
    V1 virtual void f5(int, int, int);
    V4 V1 V1 virtual void f12(int);
};
struct WCM {
    V4 V1 virtual int f5(int);
    V4 virtual Btn* f10(int, int, void*, void*, int, int);
};
struct Pic { V4 V4 V4 virtual int f12(); };
struct COM { V1 V1 V1 virtual char f3(unsigned, unsigned, void*); };
extern "C" WCM* FUN_00913c72();
extern "C" COM* FUN_0090ddf1();
struct SLBuf {
    int a; Pic* p; char r[0x18];
    void init(int, unsigned, int, int, int);
    void dtor(); char _dbs_prm[16]; };
struct RStr { void* vt; char* b; char* e; char* c; int x; };
#pragma code_seg(".text$0077B960")
void __stdcall FUN_0077b960(Win* a1, int a2, int a3, int a4, int a5, int a6, char a7)
{
    SLBuf buf;
    buf.init(0, 0x46a006b0, a5, 1, 0);
    {
        RStr str;
        str.b = 0;
        str.e = 0;
        str.c = 0;
        char* m = (char*)FUN_0090cf54(8);
        str.b = m;
        str.e = m;
        str.c = m + 8;
        *m = 0;
        Pic* pic = buf.p;
        str.vt = &vt_a80810;
        str.x = 0;
        WCM* wcm = FUN_00913c72();
        Btn* btn;
        Win* w;
        if (pic != 0)
        {
            btn = wcm->f10(2, a2, &str, pic, pic->f12(), 0);
            w = btn->f3();
            w->f54(pic->f12());
        }
        else
        {
            btn = wcm->f10(2, a2, &str, 0, 0, 0);
            btn->f3()->f53(0x1a, 0x10);
        }
        if (a7 != 0)
        {
            btn->f3()->f68(0x10000, 0);
            btn->f3()->f68(0x20000, 1);
            btn->f3()->f68(0x40000, 1);
            btn->f3()->f68(0x800, 0);
            btn->f19(FUN_00913c72()->f5(0x4a809919));
        }
        w = btn->f3();
        btn->f5(4, a7);
        btn->f45(0, 0x4a5c31d7);
        btn->f23(0, btn->f3()->f108(0x3f, 0x49, 0x67));
        btn->f23(2, btn->f3()->f108(0x3f, 0x49, 0x67));
        btn->f23(1, btn->f3()->f108(0x66, 0x66, 0x66));
        btn->f3()->f68(4, 1);
        w->f56(a3, a4);
        if (FUN_0090ddf1()->f3(0xc2afa76e, 0xc2afa76f, &a5))
        {
            Tmp* t = (Tmp*)a5;
            Win* d = t->f3();
            d->f54(w->f48());
            d->f56(a3, a4);
            w->f56(0, 0);
            d->f68(0x10000, 0);
            d->f68(0x20000, 0);
            d->f68(0x40000, 0);
            d->f68(0x800, 0);
            d->f64(a2 + 0x100);
            ((Tmp*)a5)->f5(0xff, 0, 0xff);
            ((Tmp*)a5)->f12(0x40);
            a1->f14(d);
            d->f14(w);
            ((Tmp*)a5)->f2();
        }
        btn->f2();
        str.vt = &vt_a80810;
        if (str.b != 0)
        {
            FUN_0090cf63(str.b);
        }
    }
    buf.dtor();
}
#pragma code_seg()
// submitted: wave27-a; model claude-opus-5-5
// improves: 0077B960
