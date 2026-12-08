//@@block 0081E020
extern "C" long __cdecl time(long*);
void FUN_0090cf63(void*);
struct Str81 {
    virtual void f0();
    char* p; int a, b, c;
    void MakeLower();
    ~Str81() { if (p) FUN_0090cf63(p); }
};
struct CE81 { int v; int t; long tm; CE81(int v_, int t_) : v(v_), t(t_), tm(time(0)) {} };
struct P81 { Str81 k; CE81 v; P81(const Str81& s, const CE81& e); };
struct N81 { char pad[0x24]; int v; int t; long tm; };
struct R81 { N81* n; bool ins; };
struct Map81 { N81* hdr; N81* Find(const Str81& s); R81 Insert(const P81& p); };
struct CS81 { void Lock(); void Unlock(); };
extern CS81 DAT_00b4fe14;
extern Map81 DAT_00b4fe4c;
struct NL81 { static bool AddNameToCache(Str81* name, int v, int t); };
#pragma code_seg(".text$0081E020")
bool NL81::AddNameToCache(Str81* name, int v, int t)
{
    if (!t) t = 0x708;
    name->MakeLower();
    DAT_00b4fe14.Lock();
    N81* n = DAT_00b4fe4c.Find(*name);
    if (n == DAT_00b4fe4c.hdr) {
        const P81 &p = P81(*name, CE81(v, t));
        DAT_00b4fe4c.Insert(p);
    } else {
        n->v = v;
        n->t = t;
        n->tm = time(0);
    }
    DAT_00b4fe14.Unlock();
    return true;
}
#pragma code_seg()


