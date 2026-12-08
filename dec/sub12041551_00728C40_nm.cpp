#include "gzcom.h"
class __declspec(novtable) G9I0 : public cIGZUnknown { public: virtual void s3() = 0; };
class G9MTa : public cIGZUnknown { public: virtual bool DoMessage(void*) = 0; };
class G9MT : public cIGZUnknown { public: virtual bool DoMessage2(void*) = 0; };
class G9Ser : public cIGZUnknown { public: virtual bool Write(void*) = 0; virtual bool Read(void*) = 0; virtual uint32_t GetGZCLSID() = 0; };
struct G9Obj { G9Obj(int); int a, b, c, d, e, f; };
struct S1 {
    int a4c, a50, a54, a58, a5c, a60; float a64, a68, a6c, a70;
    S1() { a60 = -1; a64 = 24.0f; a70 = 20.0f; a4c = 1; a50 = 1; a5c = 1; a54 = 8; a58 = 8; a68 = 0.5f; a6c = 0.5f; }
};
struct S1b {
    int a4c, a50, a54, a58, a5c, a60; float a64, a68, a6c, a70;
    S1b() : a4c(1), a50(1), a54(8), a58(8), a5c(1), a60(-1), a64(24.0f), a68(0.5f), a6c(0.5f), a70(20.0f) {}
};
struct T3 { float a; float b; int c; T3() : a(3.0f), b(1.0f), c(0) {} };
struct T4 { float a, b, c; T4(float x, float y, float z) : a(x), b(y), c(z) {} };
struct S2 { T4 t0,t1,t2,t3; S2() : t0(3.0f,0.0f,1.0f), t1(3.0f,1.0f,0.0f), t2(3.0f,1.0f,0.0f), t3(3.0f,1.0f,0.0f) {} };


class G9 : public G9I0, public G9MTa, public G9MT, public G9Ser {
public:
    G9();
    virtual bool QueryInterface(uint32_t, void**);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual void s3();
    virtual bool DoMessage(void*);
    virtual bool DoMessage2(void*);
    virtual bool Write(void*);
    virtual bool Read(void*);
    virtual uint32_t GetGZCLSID();
    char b10; int i14; char b18, b19; int i1c,i20,i24,i28,i2c,i30,i34,i38,i3c,i40,i44,i48;
    S1 s1;
    int i74,i78,i7c,i80,i84,i88,i8c,i90,i94; char b98, b99, b9a; int i9c,ia0,ia4,ia8,iac,ib0,ib4,ib8,ibc,ic0;
    int ic4, ic8, icc; float fd0, fd4, fd8; int idc,ie0,ie4,ie8,iec,if0; int pad;
    float ff8, ffc, f100, f104, f108, f10c; int i110, i114;
    S2 s2;
    G9Obj obj;
    int i160; float f164;
};
#pragma code_seg(".text$00728C40")
G9::G9() : b10(0), i14(0), b18(0), b19(0), i1c(0),i20(0),i24(0),i28(0),i2c(0),i30(0),i34(0),i38(0),i3c(0),i40(0),i44(0),i48(0), i74(0),i78(0),i7c(0),i80(0),i84(0),i88(0),i8c(0),i90(0),i94(0), b98(1),b99(1),b9a(1), i9c(0),ia0(0),ia4(0),ia8(0),iac(0),ib0(0),ib4(0),ib8(0),ibc(0),ic0(0), ic4(1),ic8(1),icc(6),fd0(0.95f),fd4(0.0035f),fd8(0.25f), idc(0),ie0(0),ie4(0),ie8(0),iec(0),if0(0), ff8(0.5f),ffc(0.5f),f100(0.4f),f104(128.0f),f108(0.12f),f10c(4.0f),i110(64),i114(15), obj(-1)
{
    i160 = -1; f164 = 0.25f;
}
#pragma code_seg()
// submitted: pilot2-e; model claude-opus-5-5
// improves: 00728C40
