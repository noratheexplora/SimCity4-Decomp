//@@block 00447B20
typedef unsigned int uint;
typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Ref { virtual void v0(); virtual void AddRef(); virtual void Release(); };
extern int PTR_FUN_00a86640, PTR_FUN_00a86628, PTR_FUN_00a86674, PTR_FUN_00a8665c;
struct FBase { void* v0; void* v1; int n; FBase(); };
struct F1 : FBase { F1() { v0 = &PTR_FUN_00a86640; v1 = &PTR_FUN_00a86628; } };
struct F2 : FBase { F2() { v0 = &PTR_FUN_00a86674; v1 = &PTR_FUN_00a8665c; } };
Ref* FUN_00602600();
extern Ref* DAT_00b43d0c;
extern Ref* DAT_00b43da0;
extern Ref* DAT_00b43d64;
extern Ref* DAT_00b43d08;
struct Disp { V4 V1 virtual void Sub(void*, uint); };
extern Disp* DAT_00b43ccc;
struct App { char pad[0xc]; int f0c; };
extern App* DAT_00b43dd8;
struct Sim { V64 V16 V4 V4 V4 V1 virtual int Get(); virtual void Done(); };
extern Sim* DAT_00b43cec;
struct Diff { char pad[0xf16]; uchar level; };
extern Diff* DAT_00b43cd8;
struct HT { char a; void** b; void** e; void** c; int n; void Resize(int); void Clear(); };
struct RowTmp { void* b; void* e; void* c; };
struct Row { void* b; void* e; void* c; void Assign(int, HT*); };
struct RowVec { Row* b; Row* e; Row* c; void Resize(int, RowTmp*); };
struct Rc { int a, b, c, d; };
void FUN_00446ce0(void*, void*, char*);
void FUN_0090cf63(void*);
__forceinline void AutoSet(Ref*& dst, Ref* src)
{
    Ref* old = dst;
    if (src != old)
    {
        if (src) src->AddRef();
        dst = src;
        if (old) old->Release();
    }
}
struct cSC4AnimationCoordinator
{
    char p0[8];
    bool f08;
    Ref* f0c; Ref* f10; Ref* f14; Ref* f18; Ref* f1c; Ref* f20; Ref* f24;
    int f28;
    int f2c;
    char f30[0x10];
    RowVec f40;
    int f4c;
    int f50;
    bool f54;
    char Init();
    void Load(void*, void*);
    void Update(Rc*);
};
#pragma code_seg(".text$00447B20")
char cSC4AnimationCoordinator::Init()
{
    if (!f08)
    {
        AutoSet(f14, (Ref*)new F1);
        AutoSet(f18, (Ref*)new F2);
        AutoSet(f0c, FUN_00602600());
        AutoSet(f10, DAT_00b43d0c);
        AutoSet(f1c, DAT_00b43da0);
        AutoSet(f20, DAT_00b43d64);
        AutoSet(f24, DAT_00b43d08);
        Disp* d = DAT_00b43ccc;
        if (d)
        {
            d->Sub(this, 0x8a07ae00);
            d->Sub(this, 0x6a5fd3fd);
            d->Sub(this, 0x231bbf91);
            d->Sub(this, 0xa6b79612);
            d->Sub(this, 0xa6b79602);
        }
        App* a = DAT_00b43dd8;
        f28 = a->f0c;
        int tot = DAT_00b43cec->Get();
        DAT_00b43cec->Done();
        int n = tot / 16;
        f4c = n;
        {
            RowTmp tmp;
            char al;
            tmp.b = 0; tmp.e = 0; tmp.c = 0;
            f40.Resize(n, &tmp);
            FUN_00446ce0(0, 0, &al);
        }
        for (int i = 0; i < f4c; i++)
        {
            Row* rows = f40.b;
            int cnt = f4c;
            HT ht;
            ht.b = 0; ht.e = 0; ht.c = 0; ht.n = 0;
            ht.Resize(100);
            rows[i].Assign(cnt, &ht);
            ht.Clear();
            if (ht.b) FUN_0090cf63(ht.b);
        }
        Load((char*)a + 0x3ec, f30);
        if (f50)
        {
            Diff* p = DAT_00b43cd8;
            bool b = (p && p->level > 1);
            if (f54 != b)
            {
                f54 = b;
                if (f08)
                {
                    Rc r;
                    int m = f4c - 1;
                    r.c = m; r.d = m; r.a = 0; r.b = 0;
                    Update(&r);
                }
            }
        }
        f08 = true;
        return 1;
    }
    return 1;
}
#pragma code_seg()
