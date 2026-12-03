//@@block 006E5270
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Str { void* vt; char* b; char* e; char* c; int rc; };
extern char gStrVt[];
void* __cdecl rz_alloc(unsigned);
void __cdecl rz_free(void*);
struct IUnk { virtual bool QI(unsigned iid, void* out); virtual unsigned long AddRef(); virtual unsigned long Release(); };
struct Stream {
    V4 V1
    virtual void s5(void*);
    V1
    virtual void s7(void*);
    virtual void s8(void*);
    virtual void s9(void*);
    virtual void s10(void*);
    V1
    virtual void s12(void*);
    virtual void s13(void*);
    V1
    virtual void s15(Str*);
};
char __cdecl ReadGZ(Stream*, unsigned, void*, int);
void* __cdecl readA(Stream*, void*);
void* __cdecl readB(Stream*, void*);
struct PollSim {
    char p0[0x34];
    void* a34[4];
    void* a44[4];
    bool Read(Stream* s);
};
#define F(o) ((char*)this + (o))
#pragma code_seg(".text$006E5270")
bool PollSim::Read(Stream* s)
{
    unsigned short ver;
    int tmp;
    int i;
    s->s7(&ver);
    if (ver > 4) return false;
    for (i = 0; i < 4; i++) ReadGZ(s, 0xc9bd939a, &a34[i], 0);
    for (i = 0; i < 4; i++) ReadGZ(s, 0xc9bd939a, &a44[i], 0);
    int* q = (int*)F(0x54);
    s->s9(q);
    q++;
    s->s9(q);
    readA(s, F(0x5c));
    readA(s, F(0x60));
    readA(s, F(0x64));
    readA(s, F(0x68));
    s->s9(F(0xf0));
    s->s9(F(0xf4));
    s->s9(F(0xf8));
    s->s8(F(0xfc));
    s->s8(F(0x100));
    s->s8(F(0x104));
    s->s8(F(0x108));
    s->s8(F(0x10c));
    s->s8(F(0x110));
    s->s9(F(0x114));
    if (ver < 3) {
        Str str;
        str.b = 0; str.e = 0; str.c = 0;
        char* p = (char*)rz_alloc(8);
        str.b = p; str.e = p; str.c = p + 8;
        *p = 0;
        str.vt = gStrVt;
        str.rc = 0;
        s->s15(&str);
        char* d = str.b;
        str.vt = gStrVt;
        if (d) rz_free(d);
    }
    s->s7(F(0x11c));
    s->s9(F(0x120));
    s->s9(F(0x124));
    s->s12(&tmp);
    *(int*)F(0x128) = tmp;
    s->s5(F(0x12c));
    s->s9(F(0x130));
    s->s10(F(0x1b4));
    s->s10(F(0x1bc));
    if (ver >= 4) s->s9(F(0x1ac));
    s->s10(F(0x16c));
    s->s10(F(0x174));
    s->s10(F(0x17c));
    s->s13(F(0x184));
    s->s10(F(0x18c));
    s->s10(F(0x194));
    s->s10(F(0x19c));
    s->s10(F(0x134));
    s->s10(F(0x13c));
    s->s10(F(0x144));
    s->s13(F(0x14c));
    s->s10(F(0x154));
    s->s10(F(0x15c));
    s->s10(F(0x164));
    s->s9(F(0x1a8));
    s->s8(F(0x1a4));
    s->s9(F(0x1b0));
    s->s9(F(0x1c8));
    readB(s, F(0x1cc));
    s->s5(F(0x1fc));
    s->s5(F(0x1fd));
    s->s5(F(0x1fe));
    s->s5(F(0x1ff));
    if (ver < 3) s->s9(&tmp);
    s->s12(&tmp);
    *(int*)F(0x21c) = tmp;
    s->s8(F(0x220));
    s->s8(F(0x224));
    IUnk** ref = (IUnk**)F(0xcc);
    if (*ref) {
        IUnk* o = *ref;
        *ref = 0;
        o->Release();
    }
    ReadGZ(s, 0x223e2b67, ref, 0);
    *(bool*)F(5) = true;
    return true;
}
#pragma code_seg()


