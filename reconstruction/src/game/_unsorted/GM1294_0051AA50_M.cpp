//@@block 0051AA50
#include <hash_map>
class __declspec(novtable) I0_51AA50 { public: virtual void a0() = 0; };
class I1_51AA50 { public: virtual void b0(); };
class I2_51AA50 { public: virtual void c0(); };
class I3_51AA50 { public: virtual void d0(); };
struct H_51AA50 {
    char b10, b11; int f14, f18, f1c, f20, f24; char b28, b29, b2a; int f2c, f30, f34;
    short w38; int f3c; short w40; int f44, f48, f4c, f50;
    H_51AA50() : b10(0), b11(0), f14(0), f18(0), f1c(0), f20(0), f24(0), b28(0), b29(0), b2a(0),
        f2c(0), f30(0), f34(0), w38(0), f3c(0), w40(0), f44(0), f48(0), f4c(0), f50(0) {}
};
class C_51AA50 : public I0_51AA50, public I1_51AA50, public I2_51AA50, public I3_51AA50 {
public:
    C_51AA50();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void d0();
    H_51AA50 h;
    char b54, b55;
    std::hash_map<unsigned long, int> m58;
    std::hash_map<unsigned long, int> m6c;
};
#pragma code_seg(".text$0051AA50")
C_51AA50::C_51AA50() : b54(0), b55(1)
{
}
#pragma code_seg()


