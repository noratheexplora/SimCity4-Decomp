// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSTEOverlayManager_VT {        // vtable 00ab39b8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
// ---- end generated types ----
//@@block 0073B8A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V1 V16 V16 V16 V16
struct L11Tex { void FUN_004664a0(); void FUN_008090e0(); };
struct L11Ref { V1 V1 virtual void Release(); };
struct L11R4 { int a[4]; };
struct L11M { int m[16]; };
struct L11Ov { int a0; unsigned int flags; int a8; int r[4]; int m[16]; char pad[0xac - 0x5c]; L11Tex *tex; L11Ref *ref; void FUN_00735f40(); };
struct L11Arr { L11Ov *data; int FUN_0073aec0(L11Ov *); };
struct L11Mgr {
    char pad[0x15];
    W_prmw<char> m15;
    char pad2[0x98 - 0x16];
    L11Arr arr;
    void FUN_00738230(int, int *);
    void FUN_00737d40(int);
    int f(L11Tex *, L11R4 *, L11M *, unsigned int);
};
#pragma code_seg(".text$0073B8A0")
int L11Mgr::f(L11Tex *tex, L11R4 *r, L11M *mat, unsigned int flags)
{
    if (!tex)
    {
        return -1;
    }
    L11Ov ov;
    ov.FUN_00735f40();
    if (tex != ov.tex)
    {
        L11Tex *old = ov.tex;
        tex->FUN_004664a0();
        ov.tex = tex;
        if (old)
        {
            old->FUN_008090e0();
        }
    }
    ov.m[0] = mat->m[0];
    ov.m[1] = mat->m[1];
    ov.m[2] = mat->m[2];
    ov.m[3] = mat->m[3];
    ov.m[4] = mat->m[4];
    ov.m[5] = mat->m[5];
    ov.m[6] = mat->m[6];
    ov.m[7] = mat->m[7];
    ov.m[8] = mat->m[8];
    ov.m[9] = mat->m[9];
    ov.m[10] = mat->m[10];
    ov.m[11] = mat->m[11];
    ov.m[12] = mat->m[12];
    ov.m[13] = mat->m[13];
    ov.m[14] = mat->m[14];
    ov.m[15] = mat->m[15];
    ov.r[0] = r->a[0];
    ov.r[1] = r->a[1];
    ov.r[2] = r->a[2];
    ov.r[3] = r->a[3];
    ov.flags |= flags;
    {
        int idx = arr.FUN_0073aec0(&ov);
        if (-1 != idx && m15 == 0)
        {
            int * a_35 = arr.data[idx].r;
            FUN_00737d40(idx);
            FUN_00738230(idx, a_35);
        }
        if (ov.ref)
        {
            ov.ref->Release();
        }
        if (ov.tex)
        {
            ov.tex->FUN_008090e0();
        }
        return idx;
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model permuter
// improves: 0073B8A0
