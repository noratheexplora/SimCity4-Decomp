//@@block 0068D280
void* __cdecl New_0068D280_0068D280(unsigned n);
template <class T> struct W_prmw_0068D280 { T v; W_prmw_0068D280() {} W_prmw_0068D280(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0068D280 &operator=(T x) { v = x; return *this; } };
struct __declspec(novtable) B0_0068D280_0068D280 { virtual void a0_0068D280() = 0; };
struct B1_0068D280_0068D280 { virtual void b0_0068D280() = 0; };
struct B2_0068D280_0068D280 { virtual void c0_0068D280() = 0; };
struct Rnd_0068D280_0068D280 { Rnd_0068D280_0068D280(int seed); int d[6]; };
struct MN_0068D280_0068D280 { char color; MN_0068D280_0068D280* parent; MN_0068D280_0068D280* left; MN_0068D280_0068D280* right; int v[2]; };
struct Map_0068D280_0068D280 {
    MN_0068D280_0068D280* hdr; int count; int cmp;
    Map_0068D280_0068D280()
    {
        hdr = 0;
        hdr = (MN_0068D280_0068D280*)New_0068D280_0068D280(0x18);
        count = 0;
        hdr->color = 0;
        hdr->parent = 0;
        hdr->left = hdr;
        hdr->right = hdr;
    }
};
struct LN_0068D280_0068D280 { LN_0068D280_0068D280* next; LN_0068D280_0068D280* prev; int v[3]; };
struct Lst_0068D280_0068D280 {
    LN_0068D280_0068D280* head;
    Lst_0068D280_0068D280()
    {
        head = 0;
        LN_0068D280_0068D280* n = (LN_0068D280_0068D280*)New_0068D280_0068D280(0x14);
        n->next = n;
        n->prev = n;
        head = n;
    }
};
struct Aura_0068D280_0068D280 : B0_0068D280_0068D280, B1_0068D280_0068D280, B2_0068D280_0068D280 {
    char c0c_0068D280;
    int f10, f14;
    Rnd_0068D280_0068D280 rnd_0068D280;
    int f30, f34, f38, f3c_0068D280, f40, f44_0068D280, f48_0068D280, f4c_0068D280, f50, f54, f58;
    Map_0068D280_0068D280 map;
    int f68_0068D280, f6c_0068D280, f70, f74, f78, f7c;
    int f80_0068D280, f84_0068D280, f88_0068D280, f8c_0068D280, f90_0068D280;
    float fl[12];
    int fc4_0068D280, fc8_0068D280, fcc_0068D280;
    Lst_0068D280_0068D280 lst;
    char cd4_0068D280;
    int fd8_0068D280, fdc_0068D280, fe0_0068D280, fe4_0068D280, fe8_0068D280, fec_0068D280, ff0_0068D280, ff4_0068D280, ff8_0068D280, ffc_0068D280, f100_0068D280;
    float f104_0068D280, f108_0068D280;
    int f10c_0068D280, f110_0068D280, f114_0068D280;
    int a118[4];
    int b128[4];
    int f138_0068D280, f13c_0068D280, f140, f144, f148_0068D280, f14c_0068D280;
    short s150_0068D280;
    int f154_0068D280, f158_0068D280;
    W_prmw_0068D280<short> s15c_0068D280;
    Aura_0068D280_0068D280();
    virtual void a0_0068D280();
    virtual void b0_0068D280();
    virtual void c0_0068D280();
};
#pragma code_seg(".text$0068D280")
Aura_0068D280_0068D280::Aura_0068D280_0068D280()
    : c0c_0068D280(0), f10(0), rnd_0068D280(-1),
      f30(0), f34(0), f38(0), f3c_0068D280(4), f40(0), f44_0068D280(0), f48_0068D280(0), f4c_0068D280(0), f50(0), f54(0), f58(0),
      f68_0068D280(0), f6c_0068D280(0),
      f80_0068D280(0), f84_0068D280(0), f88_0068D280(0), f8c_0068D280(0), f90_0068D280(0),
      fc4_0068D280(0), fc8_0068D280(0), fcc_0068D280(0),
      cd4_0068D280(0),
      fd8_0068D280(0), fdc_0068D280(0), fe0_0068D280(0), fe4_0068D280(0), fe8_0068D280(0), fec_0068D280(0), ff0_0068D280(0), ff4_0068D280(0), ff8_0068D280(0), ffc_0068D280(0), f100_0068D280(0),
      f104_0068D280(0.6f), f108_0068D280(0.4f),
      f10c_0068D280(0), f110_0068D280(0), f114_0068D280(0),
      f138_0068D280(0), f13c_0068D280(0), f140(0), f144(0), f148_0068D280(0), f14c_0068D280(0),
      s150_0068D280(0), f154_0068D280(0), f158_0068D280(0), s15c_0068D280(0)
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
