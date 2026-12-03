//@@block 0080A110
void *__cdecl operator new(unsigned int);
void __cdecl operator delete(void *);
#define VV8_0080A110(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); virtual void a##5(); virtual void a##6(); virtual void a##7();
struct GL80_0080A110 {
    VV8_0080A110(a) VV8_0080A110(b) VV8_0080A110(c) VV8_0080A110(d) virtual void e0_0080A110(); virtual void e1_0080A110(); virtual void e2_0080A110(); virtual void e3_0080A110();
    virtual void DeleteTextures(unsigned n, unsigned *ids);           // 0x90
    VV8_0080A110(f) virtual void g0_0080A110(); virtual void g1_0080A110(); virtual void g2_0080A110(); virtual void g3_0080A110(); virtual void g4_0080A110();
    virtual int GetError();                                            // 0xc8
    VV8_0080A110(h) virtual void i0_0080A110();
    virtual unsigned CreateTexture(int fmt, unsigned w, unsigned h, int levels, int n); // 0xf0
};
struct B80_0080A110 { char d[0x10]; B80_0080A110(unsigned n, unsigned *ids, void *f); unsigned AddRef(); };
struct E80_0080A110 {
    B80_0080A110 *bind; unsigned *ids; char m8; int mc; int m10; unsigned count; int levels; unsigned w; unsigned h; unsigned size;
    char r, g, b, a; char bpp; int fmt;
    E80_0080A110() { ids = 0; mc = 0; m10 = 0; m8 = 0; }
};
struct P80_0080A110 { unsigned count; unsigned m4, m8, mc, m10; unsigned m14; unsigned m18; };
struct HM80_0080A110 { E80_0080A110 *&Lookup(B80_0080A110 *const &k); };
extern int DAT_00abd774_0080A110[];
char __cdecl FindBitCounts80_0080A110(unsigned a, unsigned b, unsigned *r, unsigned *g, unsigned *bl, unsigned *al);
struct F80_0080A110 {
    char p0[0x28]; HM80_0080A110 map; char p2c[0x58 - 0x2c]; unsigned mem; unsigned num; char p60[0x78 - 0x60]; GL80_0080A110 *gl;
    void Find(unsigned a, unsigned b, unsigned c, int *levels, unsigned *w, unsigned *h);
    int FindBindingParams_0080A110(int a, unsigned b);
    E80_0080A110 *Create(P80_0080A110 *p);
};
#pragma code_seg(".text$0080A110")
E80_0080A110 *F80_0080A110::Create(P80_0080A110 *p)
{
    unsigned n = p->count;
    unsigned a14 = p->m14;
    unsigned a18 = p->m18;
    E80_0080A110 *e = new E80_0080A110;
    Find(p->m4, p->m8, p->mc, &e->levels, &e->w, &e->h);
    e->count = n;
    unsigned r, g, b, a;
    FindBitCounts80_0080A110(a14, a18, &r, &g, &b, &a);
    e->r = (char)r;
    e->g = (char)g;
    e->b = (char)b;
    e->a = (char)a;
    int fmt = FindBindingParams_0080A110(a14, a);
    int bpp = DAT_00abd774_0080A110[fmt];
    *(&e->bpp) = (char)bpp;
    int levels = e->levels;
    unsigned w = e->w;
    unsigned h = e->h;
    gl->GetError();
    e->ids = (unsigned *)operator new(n * 4);
    for (unsigned i = 0; i < n; i++)
    {
        e->ids[i] = gl->CreateTexture(fmt, w, h, levels, 2);
        if (gl->GetError() != 0)
        {
            gl->DeleteTextures(i, e->ids);
            operator delete(e);
            return 0;
        }
    }
    unsigned total = 0;
    for (int k = levels; k != 0; k--)
    {
        total += h * w;
        h >>= 1;
        w >>= 1;
    }
    e->size = total * bpp * n >> 3;
    e->fmt = fmt;
    {
        B80_0080A110 *bd = new B80_0080A110(n, e->ids, this);
        B80_0080A110 * c_41 = bd;
        bd->AddRef();
        e->bind = bd;
        HM80_0080A110 c_235 = map;
        map.Lookup(c_41) = e;
    }
    mem += e->size;
    num++;
    return e;
}
#pragma code_seg()
