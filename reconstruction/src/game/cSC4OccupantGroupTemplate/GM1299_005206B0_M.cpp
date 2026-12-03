//@@block 005206B0
#include <list>
#include <hash_map>
struct __declspec(novtable) G315_IA { virtual void a0() = 0; };
struct __declspec(novtable) G315_IB { virtual void b0() = 0; };
struct G315_Filter : G315_IA, G315_IB {
    int f8, fc, f10, f14;
    G315_Filter();
};
struct G315_Variant { int d[5]; G315_Variant(); };
struct G315_E12 { int a, b, c; };
struct G315_E20 { int a, b, c, d, e; };
struct G315_Obj : G315_Filter {
    G315_Variant v18;
    float f2c;
    std::list<int> l30;
    std::hash_map<unsigned long, int> h34;
    std::list<G315_E12> l48;
    short s4c, s4e;
    std::list<int> l50;
    std::list<G315_E20> l54;
    int f58, f5c;
    int f60, f64, f68, f6c;
    std::hash_map<unsigned long, int> h70;
    G315_Obj();
    virtual void a0();
    virtual void b0();
};
#pragma code_seg(".text$005206B0")
G315_Obj::G315_Obj()
{
    fc = 0; f10 = 0; f14 = 0;
    f60 = 0; f64 = 0; f68 = 0; f6c = 0;
    s4c = -2; s4e = -2;
    f2c = 1.0f;
}
#pragma code_seg()








