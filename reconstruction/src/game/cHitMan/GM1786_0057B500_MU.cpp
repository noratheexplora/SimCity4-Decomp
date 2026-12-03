//@@block 0057B500
#include <list>
#include <stddef.h>
#include <new>
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DisasterInstanceFire_00a9e580_VT_0057B500 {        // vtable 00a9e580, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_0057B500(int, int);   // +0x0
    virtual int slot1_0057B500();   // +0x4
    virtual int slot2_0057B500();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4DisasterInstanceFire_00a9e590_VT_0057B500 {        // vtable 00a9e590, 8 slots (OpenSC4 ABI tables)
    virtual int slot0_0057B500(int, int);   // +0x0
    virtual int slot1_0057B500();   // +0x4
    virtual int slot2_0057B500();   // +0x8
    virtual int slot3_0057B500();   // +0xc
    virtual int GetManager_0057B500();   // +0x10
    virtual int GetID();   // +0x14
    virtual int DoWinProcMessage_0057B500(int, int);   // +0x18
    virtual int GetPhase_0057B500();   // +0x1c
};
struct cSC4DisasterInstanceFire_00a9e5b0_VT_0057B500 {        // vtable 00a9e5b0, 17 slots (OpenSC4 ABI tables)
    virtual int slot0_0057B500(int, int);   // +0x0
    virtual int slot1_0057B500();   // +0x4
    virtual int slot2_0057B500();   // +0x8
    virtual int Init();   // +0xc
    virtual int Update_0057B500();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int Ignite_0057B500(int, int, int, int);   // +0x18
    virtual int IgniteCell_0057B500(int, int, int, int, int);   // +0x1c
    virtual int ExtinguishCell_0057B500(int, int, int);   // +0x20
    virtual int QuickBurnCell_0057B500(int, int);   // +0x24
    virtual int IgniteCellRadius_0057B500(int, int, int, int);   // +0x28
    virtual int Extinguish_0057B500(int);   // +0x2c
    virtual int BurnDown_0057B500(int);   // +0x30
    virtual int SetCause_0057B500(int);   // +0x34
    virtual int GetCause_0057B500();   // +0x38
    virtual int GetFireCountInCellRect_0057B500(int);   // +0x3c
    virtual int GetFireCount_0057B500();   // +0x40
};
struct cIGZMessageTarget2_VT_0057B500 {        // interface of cSC4DisasterInstanceFire, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2___0057B500(int);   // +0xc
    virtual int slot4_0057B500();   // +0x10
    virtual int slot5_0057B500();   // +0x14
    virtual int slot6_0057B500();   // +0x18
    virtual int slot7_0057B500(int, int, int, int, int);   // +0x1c
};
struct cISC4DisasterInstance_VT_0057B500 {        // interface of cSC4DisasterInstanceFire, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Shutdown__thunk_to_0x0057A540__0057B500();   // +0xc
    virtual int GetManager___0057B500();   // +0x10
    virtual int GetID_____0x621CDA33_0057B500();   // +0x14
    virtual int GetLocation_int32__x__int32__z___fire__returns_false__folded_body__0057B500(int, int);   // +0x18
    virtual int GetPhase_____0xC0__0057B500();   // +0x1c
};
struct cISC4DisasterInstanceFire__internal__VT_0057B500 {        // interface of cSC4DisasterInstanceFire, 17 slots (OpenSC4 ABI tables)
    virtual int slot0_0057B500();   // +0x0
    virtual int slot1_0057B500();   // +0x4
    virtual int slot2_0057B500();   // +0x8
    virtual int Init();   // +0xc
    virtual int Update_0057B500();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int Ignite_occupant__bool_force__uint32_fireID__bool_focus__0057B500(int, int, int, int);   // +0x18
    virtual int IgniteCell_x__z__bool_useProbability__bool_teleport__uint32_fireID__0057B500(int, int, int, int, int);   // +0x1c
    virtual int ExtinguishCell_x__z__amount__0057B500(int, int, int);   // +0x20
    virtual int QuickBurnCell_x__z__0057B500(int, int);   // +0x24
    virtual int IgniteCellRadius_x__z__r0__r1__0057B500(int, int, int, int);   // +0x28
    virtual int Extinguish_occupant__0057B500(int);   // +0x2c
    virtual int BurnDown_occupant__0057B500(int);   // +0x30
    virtual int SetCause_uint32__0057B500(int);   // +0x34
    virtual int GetCause___0057B500();   // +0x38
    virtual int GetFireCountInCellRect_rect_const___0057B500(int);   // +0x3c
    virtual int GetFireCount___0057B500();   // +0x40
};
// ---- end generated types ----
typedef unsigned int u32_0057B500;
struct Sa_X_0057B500 { virtual void s0_0057B500(); virtual void s1(); virtual void s2(); virtual void s3_0057B500(); virtual void s4_0057B500();
    virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct W_X_0057B500 { virtual void v0_0057B500(); virtual void v1_0057B500(); virtual void v2_0057B500(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_X_0057B500 { W_X_0057B500 *p; ~Hold_X_0057B500(); };
Sa_X_0057B500 *__cdecl GetSrv_8793EC_0057B500();
extern W_X_0057B500 *g_B207E4_0057B500;
inline W_X_0057B500 *GetW_X_0057B500()
{
    if (g_B207E4_0057B500 == 0)
    {
        Hold_X_0057B500 h;
        h.p = 0;
        Sa_X_0057B500 *s = GetSrv_8793EC_0057B500();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &h);
        g_B207E4_0057B500 = h.p;
    }
    return g_B207E4_0057B500;
}
template <class T> class A57B_0057B500
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef A57B_0057B500<U> other; };
	A57B_0057B500() {}
	A57B_0057B500(const A57B_0057B500 &) {}
	template <class U> A57B_0057B500(const A57B_0057B500<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	T *allocate(size_type n, const void * = 0) { return (T *)GetW_X_0057B500()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { GetW_X_0057B500()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const A57B_0057B500<T> &, const A57B_0057B500<U> &) { return true; }
template <class T, class U> inline bool operator!=(const A57B_0057B500<T> &, const A57B_0057B500<U> &) { return false; }
struct It_X_0057B500 { virtual void v0_0057B500(); virtual void v1_0057B500(); virtual void Rls(); };
typedef std::list<It_X_0057B500 *, A57B_0057B500<It_X_0057B500 *> > L_X_0057B500;
struct SB_0057B500 { int a; int b; SB_0057B500(int x, int y) { a = x; b = y; } };
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct S_X_0057B500 { V16 V16 V4 V4 virtual void Q(L_X_0057B500 *l, SB_0057B500 *a, SB_0057B500 *b, int c, int d); };
extern S_X_0057B500 *g_B43D0C_0057B500;
struct T8_X_0057B500 { void F57ab20(It_X_0057B500 *); };
struct T_X_0057B500 { int pad[16]; int f40; bool Go(int a, int b); };
#pragma code_seg(".text$0057B500")
bool T_X_0057B500::Go(int a, int b)
{
    bool r = false;
    L_X_0057B500 l;
    SB_0057B500 p(a, b), q(a, b);
    g_B43D0C_0057B500->Q(&l, &p, &q, f40, -1);
    for (L_X_0057B500::iterator it = l.begin(); it != l.end(); ++it)
    {
        It_X_0057B500 *v = *it;
        ((T8_X_0057B500 *)((char *)this - 8))->F57ab20(v);
        v->Rls();
        r = true;
    }
    return r;
}
#pragma code_seg()
