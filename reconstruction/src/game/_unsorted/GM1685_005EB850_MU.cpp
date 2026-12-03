//@@block 005EB850
extern float DAT_00b23198_005EB850;
template <class T> struct Z_prmz_005EB850 { T v; Z_prmz_005EB850() : v(0) {} Z_prmz_005EB850(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz_005EB850 &operator=(T x) { v = x; return *this; } };
template <class T> struct W_prmw_005EB850 { T v; W_prmw_005EB850() {} W_prmw_005EB850(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_005EB850 &operator=(T x) { v = x; return *this; } };
struct __declspec(novtable) I850_005EB850 { virtual void i0_005EB850() = 0; };
struct R850_005EB850 { virtual void r0_005EB850(); W_prmw_005EB850<int> rc; __forceinline R850_005EB850() : rc(0) {} };
struct V850_005EB850 { float z; Z_prmz_005EB850<float> x; Z_prmz_005EB850<float> y; __forceinline V850_005EB850() : x(DAT_00b23198_005EB850), y(DAT_00b23198_005EB850), z(DAT_00b23198_005EB850) {} };
struct F850_005EB850 : I850_005EB850, R850_005EB850 {
    V850_005EB850 a, b;
    int m24, m28, m2c, m30, m34, m38, m3c, m40, m44;
    F850_005EB850(void* spec);
    virtual void i0_005EB850();
    virtual void r0_005EB850();
    bool Build_005ea610_005EB850(void* spec);
};
template <class T> inline T *W_addr_005EB850(T &r) { return &r; }
#pragma code_seg(".text$005EB850")
F850_005EB850::F850_005EB850(void* spec)
{
    a.z = 1.0f;
    a.x = 1.0f;
    a.y = 1.0f;
    b.z = 0.0f;
    b.x = 0.0f;
    b.y = 0.0f;
    m24 = 0;
    m28 = 0;
    m2c = 0;
    m30 = 0;
    m34 = 0;
    m38 = 0;
    m3c = 0;
    m40 = 0;
    m44 = 0;
    Build_005ea610_005EB850(spec);
}
#pragma code_seg()


