//@@block 007348D0
void* __cdecl New_007348D0_007348D0(unsigned n);
template <class T> struct W_prmw_007348D0 { T v; W_prmw_007348D0() {} W_prmw_007348D0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_007348D0 &operator=(T x) { v = x; return *this; } };
struct __declspec(novtable) B0_007348D0_007348D0 { virtual void a0_007348D0() = 0; };
struct B1_007348D0_007348D0 { virtual void b0_007348D0() = 0; };
struct B2_007348D0_007348D0 { virtual void c0_007348D0() = 0; };
struct Rnd_007348D0_007348D0 { Rnd_007348D0_007348D0(int seed); int d[6]; };
struct MN_007348D0_007348D0 { char color; MN_007348D0_007348D0* parent; MN_007348D0_007348D0* left; MN_007348D0_007348D0* right; int v[2]; };
struct Map_007348D0_007348D0 {
    MN_007348D0_007348D0* hdr; int count; int cmp;
    Map_007348D0_007348D0()
    {
        hdr = 0;
        hdr = (MN_007348D0_007348D0*)New_007348D0_007348D0(0x18);
        count = 0;
        hdr->color = 0;
        hdr->parent = 0;
        hdr->left = hdr;
        hdr->right = hdr;
    }
};
struct LN_007348D0_007348D0 { LN_007348D0_007348D0* next; LN_007348D0_007348D0* prev; int v[3]; };
struct Lst_007348D0_007348D0 {
    LN_007348D0_007348D0* head;
    Lst_007348D0_007348D0()
    {
        head = 0;
        LN_007348D0_007348D0* n = (LN_007348D0_007348D0*)New_007348D0_007348D0(0x14);
        n->next = n;
        n->prev = n;
        head = n;
    }
};
struct Aura_007348D0_007348D0 : B0_007348D0_007348D0, B1_007348D0_007348D0, B2_007348D0_007348D0 {
    char c0c_007348D0;
    int f10, f14;
    Rnd_007348D0_007348D0 rnd_007348D0;
    int f30, f34, f38, f3c_007348D0, f40, f44_007348D0, f48_007348D0, f4c_007348D0, f50, f54, f58;
    Map_007348D0_007348D0 map;
    int f68_007348D0, f6c_007348D0, f70, f74, f78, f7c;
    int f80_007348D0, f84_007348D0, f88_007348D0, f8c_007348D0, f90_007348D0;
    float fl[12];
    int fc4_007348D0, fc8_007348D0, fcc_007348D0;
    Lst_007348D0_007348D0 lst;
    char cd4_007348D0;
    int fd8_007348D0, fdc_007348D0, fe0_007348D0, fe4_007348D0, fe8_007348D0, fec_007348D0, ff0_007348D0, ff4_007348D0, ff8_007348D0, ffc_007348D0, f100_007348D0;
    float f104_007348D0, f108_007348D0;
    int f10c_007348D0, f110_007348D0, f114_007348D0;
    int a118[4];
    int b128[4];
    int f138_007348D0, f13c_007348D0, f140, f144, f148_007348D0, f14c_007348D0;
    short s150_007348D0;
    int f154_007348D0, f158_007348D0;
    W_prmw_007348D0<short> s15c_007348D0;
    Aura_007348D0_007348D0();
    virtual void a0_007348D0();
    virtual void b0_007348D0();
    virtual void c0_007348D0();
};
#pragma code_seg(".text$007348D0")
Aura_007348D0_007348D0::Aura_007348D0_007348D0()
    : c0c_007348D0(0), f10(0), rnd_007348D0(-1),
      f30(0), f34(0), f38(0), f3c_007348D0(4), f40(0), f44_007348D0(0), f48_007348D0(0), f4c_007348D0(0), f50(0), f54(0), f58(0),
      f68_007348D0(0), f6c_007348D0(0),
      f80_007348D0(0), f84_007348D0(0), f88_007348D0(0), f8c_007348D0(0), f90_007348D0(0),
      fc4_007348D0(0), fc8_007348D0(0), fcc_007348D0(0),
      cd4_007348D0(0),
      fd8_007348D0(0), fdc_007348D0(0), fe0_007348D0(0), fe4_007348D0(0), fe8_007348D0(0), fec_007348D0(0), ff0_007348D0(0), ff4_007348D0(0), ff8_007348D0(0), ffc_007348D0(0), f100_007348D0(0),
      f104_007348D0(0.6f), f108_007348D0(0.4f),
      f10c_007348D0(0), f110_007348D0(0), f114_007348D0(0),
      f138_007348D0(0), f13c_007348D0(0), f140(0), f144(0), f148_007348D0(0), f14c_007348D0(0),
      s150_007348D0(0), f154_007348D0(0), f158_007348D0(0), s15c_007348D0(0)
{
    for (int i = 0; i < 12; i++)
    {
        fl[i] = -1.0f;
    }
    for (int j = 0; j < 4; j++)
    {
        a118[j] = 0;
        b128[j] = 0;
    }
    f7c = -1;
}
#pragma code_seg()

