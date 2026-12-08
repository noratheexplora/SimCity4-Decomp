// NM 004DC460: clean rewrite from asm (draft junk), 613 vs 611 B: ebp zero reg matches; remains this/h/temp register rotation (orig edi/ebx/esi, ours esi/edi/ebx) and zero-loop IV based at f1e0+4 instead of f260
//@@block 004DC460
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8
#define V32 V16 V16
#define V64 V32 V32
struct E8 { int a, b; };
struct E32 { int a, b, c, d, e, f, g, h; E32& operator=(const E32& o) { a = o.a; b = o.b; c = o.c; d = o.d; e = o.e; f = o.f; g = o.g; h = o.h; return *this; } };
struct Arr4 {
    V4 V1 virtual Arr4* Self();
    V64 V16 V16 V1 virtual int* I103();
    virtual void s104();
    virtual int* I105();
    V2 V1 virtual E8* E109();
    virtual void s110();
    virtual E32* M111();
};
struct Prop { V4 V1 virtual Arr4* Get(); };
struct Holder { V8 V1 virtual Prop* Find(unsigned id); };
struct Res { virtual void QI(); virtual void AddRef(); virtual void Release(); V4 virtual Holder* GetH(); };
struct ResMgr { V2 V1 virtual bool Load(unsigned* key, unsigned type, Res** out, int a, int b); };
extern ResMgr* g_rm_b43ca8;
bool GetPropBool_5fd3c0(Holder* h, unsigned id, bool* out);   // 0x5FD3C0 cdecl
struct C4dc {
    char pad[0x11c];
    int f11c[16];
    int f15c[16];
    E32 f19c[2];
    E8 f1e0[16];
    E8 f260[16];
    int f2e0[16];
    int f320[16];
    bool f360;
    bool f361;
    void Load();
};
#pragma code_seg(".text$004DC460")
void C4dc::Load()
{
    for (int i = 0; i < 16; i++)
    {
        f1e0[i].a = 0;
        f1e0[i].b = 0;
        f260[i].a = 0;
        f260[i].b = 0;
    }
    unsigned key[3];
    Res* res;
    key[0] = 0x6534284a;
    key[1] = 0xe7e2c2db;
    key[2] = 0xe9482490;
    if (g_rm_b43ca8->Load(key, 0xa52160f5, &res, 0, 0))
    {
        Holder* h = res->GetH();
        Prop* p;
        int k;
        if ((p = h->Find(0xe94825b2)) != 0)
        {
            int* d = p->Get()->I105();
            for (k = 0; k < 16; k++)
                f11c[k] = d[k];
        }
        if ((p = h->Find(0xe94825b3)) != 0)
        {
            int* d = p->Get()->I105();
            for (k = 0; k < 16; k++)
                f15c[k] = d[k];
        }
        if ((p = h->Find(0xe94825b9)) != 0)
        {
            E32* d = p->Get()->M111();
            for (unsigned char j = 0; j < 2; j++)
                f19c[j] = d[j];
        }
        if ((p = h->Find(0xe94825b4)) != 0)
        {
            E8* d = p->Get()->E109();
            for (k = 0; k < 16; k++)
                f1e0[k] = d[k];
        }
        if ((p = h->Find(0xe94825b5)) != 0)
        {
            E8* d = p->Get()->E109();
            for (k = 0; k < 16; k++)
                f260[k] = d[k];
        }
        if ((p = h->Find(0xe94825b6)) != 0)
        {
            int* d = p->Get()->I103();
            for (k = 0; k < 16; k++)
                f2e0[k] = d[k];
        }
        GetPropBool_5fd3c0(h, 0xe94825b7, &f360);
        f361 = f360;
        if ((p = h->Find(0xe94825b8)) != 0)
        {
            int* d = p->Get()->I103();
            for (k = 0; k < 16; k++)
                f320[k] = d[k];
        }
        res->Release();
    }
}
#pragma code_seg()
// submitted: wave13-d; model claude-opus-5-5
// improves: 004DC460
// cleaner: clean rewrite replacing the volatile best; Arr4 vtable slots fixed (gm1787 nm called 0x1ac instead of 0x1a4/0x1bc)
