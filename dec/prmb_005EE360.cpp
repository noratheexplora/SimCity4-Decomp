//@@block 005EE360
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct C_5EE360v { int v; C_5EE360v(const C_5EE360v &o) : v(o.v) {} };
extern C_5EE360v DAT_00b231a0;
class Q0_5EE360 { public: virtual void q0(); };
class Q1_5EE360 { public: virtual void q1(); };
class Q2_5EE360 { public: virtual void q2(); };
class Q3_5EE360 { public: virtual void q3(); };
class Q4_5EE360 { public: virtual void q4(); int m[4]; };
class Q5_5EE360 { public: virtual void q5(); };
class cSC4PropOccupant_5EE360 : public Q0_5EE360, public Q1_5EE360, public Q2_5EE360, public Q3_5EE360, public Q4_5EE360, public Q5_5EE360 {
public:
    cSC4PropOccupant_5EE360();
    char pad[0x68 - 0x28];
};
class I_5EE360 { public: virtual void i0(); };
struct Pair_5EE360 {
    C_5EE360v a, b;
    Pair_5EE360(C_5EE360v v) : a(v), b(v) {}
};
struct H_5EE360 {
    int f6c, f70, f74, f78, f7c;
    Pair_5EE360 p80;
    float f88, f8c;
    int f90;
    float f94;
    char b98, b99, b9a;
    W_prmw<int> f9c;
    H_5EE360() : f6c(-1), f70(0), f74(0), f78(0), f7c(0), p80(DAT_00b231a0), f88(1.0f), f8c(1.0f), f90(0), f94(1.0f), b98(0), b99(0), b9a(0), f9c(0) {}
};
class cSC4PropOccupantTerrainDecal_5EE360 : public I_5EE360, public cSC4PropOccupant_5EE360 {
public:
    cSC4PropOccupantTerrainDecal_5EE360();
    virtual void i0();
    virtual void q0();
    virtual void q1();
    virtual void q2();
    virtual void q3();
    virtual void q4();
    virtual void q5();
    H_5EE360 h;
};
#pragma code_seg(".text$005EE360")
cSC4PropOccupantTerrainDecal_5EE360::cSC4PropOccupantTerrainDecal_5EE360()
{
}
#pragma code_seg()
