//@@block 005BFAC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Xf876_005BFAC0 { bool a, b; char pad[2]; float m[9]; float t[3]; float s; };
struct Fnd876_005BFAC0 { V4 V4 V1 virtual void Apply(Xf876_005BFAC0*); };
void Free5e5620_005BFAC0(void*);
struct Key876_005BFAC0 { int a; void* p; char rest[0x80]; Key876_005BFAC0() : a(-1), p(0) {} ~Key876_005BFAC0() { if (a != -1 && p) Free5e5620_005BFAC0(p); } Fnd876_005BFAC0** Init5be8a0(int id); };
struct Src876_005BFAC0 { V1 virtual void AddRef(); virtual void Release(); virtual int GetId(); virtual void Lookup(Fnd876_005BFAC0** k, int* id); };
template <class T> struct AR876_005BFAC0 { T *p; AR876_005BFAC0(T *x) : p(x) { if (p) p->AddRef(); } ~AR876_005BFAC0() { if (p) p->Release(); } T *operator->() { return p; } operator T*() { return p; } };
struct Msg876_005BFAC0 { V16 V1 V1 V1 virtual Src876_005BFAC0* GetSrc(); };
struct Ctl876_005BFAC0 {
    V4 V4 virtual void SetXf_005BFAC0(Xf876_005BFAC0*); V4 virtual void Notify(int code, Fnd876_005BFAC0** p, int z);
    int pad[9]; unsigned f28;
    bool F(Msg876_005BFAC0* m);
};
template <class T> inline T *W_addr_005BFAC0(T &r) { return &r; }
#pragma code_seg(".text$005BFAC0")
bool Ctl876_005BFAC0::F(Msg876_005BFAC0* m)
{
    Fnd876_005BFAC0* found = 0;
    AR876_005BFAC0<Src876_005BFAC0> s(m->GetSrc());
    if (!s)
        return false;
    int id = s->GetId();
    if (id)
    {
        Key876_005BFAC0 k;
        Fnd876_005BFAC0** pr = k.Init5be8a0(id);
        s->Lookup(pr, &id);
        found = *pr;
    }
    if (found == 0)
        return false;
    f28 &= ~1u;
    Xf876_005BFAC0 xf;
    xf.m[0] = 1.0f;
    xf.m[3] = 0;
    xf.m[6] = 0;
    xf.m[1] = 0;
    xf.m[4] = 1.0f;
    xf.m[7] = 0;
    xf.m[2] = 0;
    xf.m[5] = 0;
    xf.m[8] = 1.0f;
    xf.s = 1.0f;
    xf.t[0] = 0;
    xf.t[1] = 0;
    xf.t[2] = 0;
    xf.b = 0;
    xf.a = 0;
    found->Apply(&xf);
    SetXf_005BFAC0(&xf);
    Notify(7, &found, 1);
    return true;
}
#pragma code_seg()
