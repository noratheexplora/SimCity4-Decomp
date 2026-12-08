//@@block 006B1880
struct Rnd_006B1880 { Rnd_006B1880(int seed); __int64 a; char d[0x10]; };
struct Nd_006B1880 { Nd_006B1880 *next, *prev; };
struct IL_006B1880 {
    Nd_006B1880 *head;
    Nd_006B1880 *Alloc(int a, int b);
    __forceinline IL_006B1880()
    {
        head = 0;
        Nd_006B1880 *h = Alloc(1, 0);
        h->next = h;
        h->prev = h;
        head = h;
    }
};
struct B0_006B1880 { unsigned vt0; };
struct B1_006B1880 { unsigned vt1; B1_006B1880() { vt1 = 0xa81174; } };
struct B2_006B1880 { unsigned vt2; B2_006B1880() { vt2 = 0xa80784; } };
struct MV_006B1880 : B0_006B1880, B1_006B1880, B2_006B1880 { MV_006B1880() { vt0 = 0xab13c0; vt1 = 0xab13ac; vt2 = 0xab1394; } };
struct M_006B1880 : MV_006B1880 {
    bool m0c;
    int m10, m14, m18, m1c, m20, m24, m28;
    bool m2c, m2d, m2e, m2f;
    float m30, m34;
    int m38, m3c, m40, m44, m48, m4c;
    bool m50; char p51[3];
    bool m54, m55, m56;
    int m58, m5c, m60, m64, m68, m6c, m70, m74;
    int m78, m7c, m80;
    __forceinline M_006B1880() {
        m0c = false; m10 = 0; m14 = 0; m18 = 0; m1c = 0; m20 = 0; m24 = 0; m28 = 0;
        m2c = true; m2d = true; m2e = false; m2f = false;
        m40 = 0; m44 = 6; m4c = 5; m50 = false;
        m48 = m3c = m38 = 1;
        m34 = m30 = 1.0f;
        m54 = true; m55 = true; m56 = true;
        m58 = 0; m5c = 0; m60 = 0; m64 = 0; m68 = 0; m6c = 0; m70 = 0; m74 = 0;
        m78 = 0; m7c = 0; m80 = 1;
    }
};
struct Flora_006B1880 : M_006B1880 {
    Rnd_006B1880 rnd;
    float ma0;
    IL_006B1880 list;
    int ma8, mac;
    float mb0, mb4;
    Flora_006B1880();
};
#pragma code_seg(".text$006B1880")
Flora_006B1880::Flora_006B1880()
    : rnd(-1), ma0(0.08f)
{
    ma8 = 0;
    mac = 0;
    mb0 = 1.0f;
    mb4 = 4.0f;
}
#pragma code_seg()


