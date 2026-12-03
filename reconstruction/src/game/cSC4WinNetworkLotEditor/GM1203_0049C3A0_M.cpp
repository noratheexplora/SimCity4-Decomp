// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinNetworkLotEditor_00a8d7f4_VT {        // vtable 00a8d7f4, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int, int);   // +0xc
};
struct cSC4WinNetworkLotEditor_00a8ef98_VT {        // vtable 00a8ef98, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int, int);   // +0xc
};
// ---- end generated types ----
//@@block 0049C3A0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
#ifndef GM860_PNEW
#define GM860_PNEW
inline void* __cdecl operator new(unsigned int, void* p) throw() { return p; }
#endif
struct LC_49C3 { char d[0x34]; LC_49C3(const LC_49C3&); };
struct LV_49C3 {
    LC_49C3* b; LC_49C3* e; LC_49C3* cap;
    void erase(LC_49C3*, LC_49C3*);
    void reserve(int);
    void ins(LC_49C3* pos, const LC_49C3* v, char* tag, int, int);
    __forceinline void push_back(const LC_49C3& v) {
        if (e != cap) { new (e) LC_49C3(v); ++e; }
        else { char t; ins(e, &v, &t, 1, 1); }
    }
};
struct D_49C3 { int p0; LV_49C3 v; int m10; int m14; };
struct AR_49C3 { LC_49C3* b; };
struct S_49C3 { V1 V1 V1 virtual int F3(); virtual void F4(int*); V16 V1 virtual int F22(); virtual AR_49C3* F23(); };
struct T_49C3 { char p[0x190]; S_49C3* src; char p2[0x1ec - 0x194]; D_49C3* dst; void F(); };
#pragma code_seg(".text$0049C3A0")
void T_49C3::F()
{
    if (src)
    {
        D_49C3* d = dst;
        S_49C3* c_25 = src;
        d->m10 = c_25->F3();
        src->F4(&dst->m14);
        int n = src->F22();
        LV_49C3* pv = &dst->v;
        pv->erase(pv->b, pv->e);
        if (n > 0)
        {
            dst->v.reserve(n);
            AR_49C3* a = src->F23();
            for (int i = 0; i < n; i++)
            {
                dst->v.push_back(a->b[i]);
            }
        }
    }
}
#pragma code_seg()




