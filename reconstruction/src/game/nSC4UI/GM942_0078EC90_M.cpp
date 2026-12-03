//@@block 0078EC90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned u32;
void *alloc_90cf54(int n);
void free_90cf63(void *p);
struct Str {
    void *vt; char *b; char *e; char *c; int x;
    __forceinline Str()
    {
        b = 0; e = 0; c = 0;
        char *p = (char *)alloc_90cf54(8);
        c = p + 8; b = p; e = p; *p = 0;
        vt = (void *)0xa80810; x = 0;
    }
    __forceinline Str(int)
    {
        b = 0; e = 0; c = 0;
        char *p = (char *)alloc_90cf54(8);
        b = p; e = p; c = p + 8; *p = 0;
        vt = (void *)0xa80810; x = 0;
    }
    __forceinline ~Str() { vt = (void *)0xa80810; if (b) free_90cf63(b); }
};
struct Key { u32 t, g, i; };
struct Ex { V4 V1 V1 V1 virtual int Id(); V1 V1 V1 virtual void GetKey(Key *k); };
struct Reg { V4 V1 V1 V1 virtual void Add(void (*f)(), int id, int on); };
struct Ar { V64 V16 V16 V4 V4 V4 virtual int Col(int a, int b, int c); };
struct Pic { V1 virtual void AddRef(); virtual void Release(); V16 V4 virtual void SetCol(int c); };
struct SLBuf {
    int x0; Pic *pic; char pad[0x28];
    SLBuf(Key *k, int a, int b);
    ~SLBuf();
};
struct StrV { V4 V4 V4 V1 virtual void Assign(Str *s); int d[4]; };
struct Item {
    V1 virtual void AddRef(); V4 V4 virtual void SetOn(int x);
    StrV s1; StrV s2; int x2c; Pic *x30; int x34; int x38; char pad[8];
    Item();
};
void cb_78eac0();
char LoadStr(Str *s, int id, u32 k, Reg *r);
char GetProp(int id, u32 k, Str *s);
void GetU(int id, u32 k, u32 *v);
#pragma code_seg(".text$0078EC90")
Item *CreateCatalogItem(Ex *ex, Ar *ar, int kind, Reg *reg)
{
    int id = ex->Id();
    Str s;
    reg->Add(cb_78eac0, id, 1);
    if (!LoadStr(&s, id, 0x8a416a99, reg)
        && !GetProp(id, 0x899afbad, &s)
        && !GetProp(id, 0x20, &s))
        return 0;
    Str s2(0);
    u32 u = 0x144161ec;
    u32 v = 0xffffffff;
    if (!LoadStr(&s2, id, 0xca416ab5, reg))
        GetProp(id, 0x8a2602a9, &s2);
    GetU(id, 0x8a2602b8, &u);
    GetU(id, 0x8a2602bb, &v);
    reg->Add(cb_78eac0, id, 0);
    Key bk;
    bk.t = 0x856ddbac;
    bk.g = 0x6a386d26;
    bk.i = u;
    SLBuf buf(&bk, 1, 0);
    Pic *pic = buf.pic;
    Key k;
    k.t = 0;
    k.g = 0;
    k.i = 0;
    ex->GetKey(&k);
    Item *it = new Item;
    it->AddRef();
    it->x34 = kind;
    if (v != 0xffffffff)
        it->x38 = v;
    else
        it->x38 = k.i;
    it->s1.Assign(&s);
    it->s2.Assign(&s2);
    if (pic)
    {
        pic->SetCol(ar->Col(0xff, 0, 0xff));
        Pic *old = it->x30;
        if (pic != old)
        {
            pic->AddRef();
            it->x30 = pic;
            if (old) old->Release();
        }
    }
    it->x2c = 0;
    it->SetOn(1);
    return it;
}
#pragma code_seg()





