//@@block 00433A60
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include "cRZAutoRefCount.h"
#include <deque>
#include <map>
struct IRef_00433A60 { virtual void QI_00433A60(); virtual void AddRef(); virtual void Release(); };
// one dispatch slot (0x24 bytes)
struct Slot_00433A60 {
    float fx, fz;
    int a, b;
    int c, d;
    unsigned char e, f;
    int g, h;
    __forceinline Slot_00433A60()
    {
        int* q = &a;
        q[0] = -1;
        q[1] = -1;
        q[2] = -1;
        q[3] = -1;
        int A = a;
        int B = b;
        e = 1;
        f = 0;
        g = 0;
        fx = (float)(A << 4);
        h = 0;
        fz = (float)(B << 4);
    }
};
struct Pair { int i; Slot_00433A60 s; __forceinline Pair() : i(0) {} };
struct Settings_00433A60 {
    int i14, i18, i1c;
    int pad_0x20;
    int i24;
    int pad_0x28[3];
    int i34, i38, i3c, i40, i44, i48, i4c, i50, i54;
    int pad_0x58;
    __forceinline Settings_00433A60()
    {
        i50 = 0xff;
        i34 = 0;
        i38 = 0;
        i48 = 0;
        i4c = 0;
        i54 = 0;
        i3c = -1;
        i40 = -1;
        i44 = -1;
        i14 = 10;
        i18 = 10;
        i1c = 5;
        i24 = 5;
    }
};
struct DqElem3_00433A60 { char d[3]; };
struct DqElem58_00433A60 { char d[0x58]; };
struct MapVal_00433A60 { int v[4]; };
struct B0_00433A60_00433A60 { B0_00433A60_00433A60(); virtual void f0_00433A60(); int pad4; };
struct __declspec(novtable) X8_00433A60_00433A60 { virtual void x8_00433A60(); };
struct __declspec(novtable) Xc_00433A60_00433A60 { virtual void xc_00433A60(); };
struct M8_00433A60_00433A60 : X8_00433A60_00433A60, Xc_00433A60_00433A60 { M8_00433A60_00433A60() {} virtual void x8_00433A60(); virtual void xc_00433A60(); };
struct Queue_00433A60 { int i124; std::deque<DqElem3_00433A60> dq; __forceinline Queue_00433A60() : i124(0) {} };
struct Dispatch_00433A60 : B0_00433A60_00433A60, M8_00433A60_00433A60 {
    int pad10;
    Settings_00433A60 set;
    Pair p0, p1, p2, p3;
    int ifc_00433A60, i100_00433A60;
    cRZString name;
    int i118;
    cRZAutoRefCount<IRef_00433A60> ref;
    int i120;
    Queue_00433A60 q124;
    std::map<int, MapVal_00433A60> m150;
    int i15c_00433A60;
    std::deque<DqElem58_00433A60> dq160;
    bool b188_00433A60;
    Dispatch_00433A60(IRef_00433A60*);
    virtual void f0_00433A60(); virtual void x8_00433A60(); virtual void xc_00433A60();
};
#pragma code_seg(".text$00433A60")
Dispatch_00433A60::Dispatch_00433A60(IRef_00433A60* r)
    : ifc_00433A60(0), i100_00433A60(0), name(""), i118(0), ref(r), i120(0), i15c_00433A60(-1), b188_00433A60(false)
{
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
