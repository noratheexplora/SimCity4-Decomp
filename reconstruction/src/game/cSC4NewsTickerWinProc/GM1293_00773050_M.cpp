//@@block 00773050
#include <list>
#include <string.h>
#pragma intrinsic(memset)
struct __declspec(novtable) I0_773 { virtual void a0() = 0; };
struct B1_773 { B1_773() {} virtual void b0(); };
struct I_773 { virtual bool QueryInterface(unsigned riid, void **pp); virtual unsigned AddRef(); virtual unsigned Release(); };
template <class T> struct ARC_773 {
    T *p;
    ARC_773 &operator=(T *q) {
        if (p != q) {
            if (q)
                q->AddRef();
            T *o = p;
            p = q;
            if (o)
                o->Release();
        }
        return *this;
    }
};
struct cRZCallbackTimer_773 { cRZCallbackTimer_773(); int pad[10]; };
template <class T, int N> struct ARCArray_773 {
    ARC_773<T> a[N];
    ARCArray_773() { memset(a, 0, sizeof(a)); }
    ARC_773<T> &operator[](int i) { return a[i]; }
};
struct cSC4NewsTickerWinProc_773 : I0_773, B1_773 {
    int rc;
    bool c0c, c0d;
    cRZCallbackTimer_773 timer;
    void *p38, *p3c;
    std::list<void *> lst;
    struct St { int n44; bool b48, b49; St() : n44(0), b48(true), b49(false) {} } st;
    ARCArray_773<I_773, 3> wins;
    bool b58;
    int n5c, n60, n64, n68, n6c, n70, n74, n78;
    int n7c;
    cSC4NewsTickerWinProc_773();
    virtual void a0();
    virtual void b0();
};
#pragma code_seg(".text$00773050")
cSC4NewsTickerWinProc_773::cSC4NewsTickerWinProc_773()
    : rc(0), c0c(false), c0d(false), p38(0), p3c(0), b58(false),
      n5c(0), n60(0), n64(0), n68(0), n6c(0), n70(0), n74(0), n78(0), n7c(1)
{
    for (int i = 0; i < 3; ++i)
        wins[i] = 0;
}
#pragma code_seg()







