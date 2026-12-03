#include <list>
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AudioAmbienceManager_00a93768_VT_004EA390 {        // vtable 00a93768, 5 slots (OpenSC4 ABI tables)
    virtual int slot0_004EA390(int, int);   // +0x0
    virtual int slot1_004EA390();   // +0x4
    virtual int slot2_004EA390();   // +0x8
    virtual int slot3_004EA390();   // +0xc
    virtual int slot4_004EA390();   // +0x10
};
struct cSC4AudioAmbienceManager_00a9378c_VT_004EA390 {        // vtable 00a9378c, 14 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetInstanceID();   // +0xc
    virtual int SetInstanceID(int);   // +0x10
    virtual int GetProjectionMatrixEntries_004EA390();   // +0x14
    virtual int IsServiceRunning_004EA390();   // +0x18
    virtual int SetReadOnly_004EA390(int);   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int OnTick_004EA390(int);   // +0x28
    virtual int DoMessage(int);   // +0x2c
    virtual int GetServiceTickPriority_004EA390();   // +0x30
    virtual int slot13_004EA390(int);   // +0x34
};
// ---- end generated types ----
//@@block 004EA390
struct __declspec(novtable) G14j_I0_004EA390 { virtual void a0_004EA390(); };
struct G14j_I1_004EA390 { virtual void a1_004EA390(); };
struct G14j_I2_004EA390 { virtual void a2(); };
struct G14j_I3_004EA390 { virtual void a3_004EA390(); };
extern "C" void *FUN_0090cf54_004EA390(unsigned);
extern "C" void FUN_0090cf63_004EA390(void *);
template <class T> struct GAl14_004EA390 {
  typedef T value_type; typedef T* pointer; typedef const T* const_pointer; typedef T& reference; typedef const T& const_reference;
  typedef size_t size_type; typedef ptrdiff_t difference_type;
  template <class U> struct rebind { typedef GAl14_004EA390<U> other; };
  GAl14_004EA390() {} GAl14_004EA390(const GAl14_004EA390 &) {} template <class U> GAl14_004EA390(const GAl14_004EA390<U> &) {}
  T *allocate(size_t n, const void * = 0) { return (T *)FUN_0090cf54_004EA390(n * sizeof(T)); }
  void deallocate(T *p, size_t) { FUN_0090cf63_004EA390(p); }
  size_t max_size() const { return size_t(-1) / sizeof(T); }
  void construct(T *p, const T &v) { new (p) T(v); } void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const GAl14_004EA390<T>&, const GAl14_004EA390<U>&) { return true; }
template <class T, class U> inline bool operator!=(const GAl14_004EA390<T>&, const GAl14_004EA390<U>&) { return false; }
struct E14j_004EA390 { int d[8]; };
typedef std::list<long, GAl14_004EA390<long> > G14j_List_004EA390;
typedef std::list<E14j_004EA390, GAl14_004EA390<E14j_004EA390> > G14j_List2_004EA390;
struct G14j_Timer_004EA390 { char p[0x18]; G14j_Timer_004EA390(int); };
extern float g14j_f_004EA390;
template <class T> struct W_004EA390_004EA390 { T v; W_004EA390_004EA390() {} W_004EA390_004EA390(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_004EA390_004EA390 &operator=(T x) { v = x; return *this; } };
struct G14j_Mgr_004EA390 : G14j_I0_004EA390, G14j_I1_004EA390, G14j_I2_004EA390, G14j_I3_004EA390 {
    int f10; unsigned f14; bool f18_004EA390; bool f19_004EA390; int f1c_004EA390, f20; struct P14_004EA390 { int a, b; P14_004EA390() : a(0), b(0) {} } f24;
    G14j_List_004EA390 layers; int f30; float f34, f38, f3c_004EA390, f40, f44_004EA390, f48_004EA390;
    G14j_List2_004EA390 l4c; W_004EA390_004EA390<bool> f50; W_004EA390_004EA390<int> f54, f58, f5c_004EA390, f60_004EA390, f64_004EA390, f68_004EA390; char p6c[0x40];
    W_004EA390_004EA390<bool> fac_004EA390; W_004EA390_004EA390<int> fb0_004EA390; W_004EA390_004EA390<bool> fb4_004EA390, fb5_004EA390, fb6_004EA390; W_004EA390_004EA390<int> fb8_004EA390, fbc_004EA390, fc0_004EA390, fc4_004EA390, fc8_004EA390, fcc_004EA390, fd0_004EA390, fd4_004EA390; struct Q14_004EA390 { int a, b, c; Q14_004EA390() : a(0), b(0), c(1) {} } fd8; int fe4;
    G14j_Timer_004EA390 t1; G14j_Timer_004EA390 t2; W_004EA390_004EA390<int> f118_004EA390; int f11c_004EA390;
    G14j_Mgr_004EA390();
    virtual void a0_004EA390(); virtual void a1_004EA390(); virtual void a2(); virtual void a3_004EA390();
};
#pragma code_seg(".text$004EA390")
G14j_Mgr_004EA390::G14j_Mgr_004EA390()
    : f10(0), f14(0xaa12f911), f18_004EA390(0), f19_004EA390(1), f1c_004EA390(0), f20(0), layers(0),
      f30(0), f34(g14j_f_004EA390), f38(g14j_f_004EA390), f3c_004EA390(g14j_f_004EA390), f40(g14j_f_004EA390), f44_004EA390(g14j_f_004EA390), f48_004EA390(g14j_f_004EA390),
      f50(1), f54(0), f58(0), f5c_004EA390(0), f60_004EA390(0), f64_004EA390(0), f68_004EA390(0),
      fac_004EA390(0), fb0_004EA390(0), fb4_004EA390(1), fb5_004EA390(1), fb6_004EA390(1), fb8_004EA390(0), fbc_004EA390(0), fc0_004EA390(0), fc4_004EA390(0), fc8_004EA390(0), fcc_004EA390(0),
      fd0_004EA390(0), fd4_004EA390(0), t1(3), t2(4), f118_004EA390(0), f11c_004EA390(0)
{
}
#pragma code_seg()
