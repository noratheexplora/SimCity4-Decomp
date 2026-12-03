//@@block 0046A820
#include <list>
#include <vector>
template <int N> struct Idx46A_0046A820 {};
template <int N> struct Fill46A_0046A820 : Fill46A_0046A820<N - 1> { virtual void f(Idx46A_0046A820<N>) = 0; };
template <> struct Fill46A_0046A820<0> {};
struct IStr_46A820_0046A820 : Fill46A_0046A820<7> {
    virtual bool GetUint16(unsigned short &v);      // +0x1c
    virtual bool GetSint16_0046A820(short &v);               // +0x20
    virtual bool GetUint32(unsigned long &v);       // +0x24
    virtual void g0_0046A820(); virtual void g1_0046A820(); virtual void g2_0046A820(); virtual void g3_0046A820();
    virtual void g4_0046A820(); virtual void g5_0046A820(); virtual void g6_0046A820(); virtual void g7_0046A820();
    virtual char GetError();                        // +0x48
};
struct E_46A820_0046A820 { unsigned long d[11]; };
IStr_46A820_0046A820 *__cdecl Op_00469790_0046A820(IStr_46A820_0046A820 *s, E_46A820_0046A820 *e);
bool __cdecl ReadGZ_005d9730_0046A820(IStr_46A820_0046A820 *s, unsigned id, void *p, int a);
struct Disp_46A820_0046A820 {
    char pad0[0xc];
    bool m0c;
    char pad1[0x18 - 0xd];
    std::list<E_46A820_0046A820> l18;
    unsigned long m1c;
    int m20;
    void *m24;
    std::vector<void *> v28;
    unsigned long m34;
    bool Read(IStr_46A820_0046A820 &s);
};
#pragma code_seg(".text$0046A820")
bool Disp_46A820_0046A820::Read(IStr_46A820_0046A820 &s)
{
    m0c = true;
    unsigned short ver;
    s.GetUint16(ver);
    if (ver != 2)
        return false;
    unsigned long n = l18.size();
    s.GetUint32(n);
    unsigned long i;
    for (i = 0; i < n; i++)
    {
        E_46A820_0046A820 e;
        Op_00469790_0046A820(&s, &e);
        l18.push_back(e);
    }
    s.GetUint32(m1c);
    ReadGZ_005d9730_0046A820(&s, 0xc9b6d7d6, &m24, 0);
    s.GetUint32(n);
    for (i = 0; i < n; i++)
    {
        void *p;
        ReadGZ_005d9730_0046A820(&s, 0xc9b6d7d6, &p, 0);
        v28.push_back(p);
    }
    unsigned long t;
    s.GetUint32(t);
    m34 = t;
    return s.GetError() == 0;
}
#pragma code_seg()


