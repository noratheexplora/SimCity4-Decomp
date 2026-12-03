//@@block 00638710
struct Cell638710_00638710 { char pad[0x56]; char ok; };
struct Pt638710_00638710 { int x, y; };
struct Map638710_00638710 {
    virtual void a0_00638710(); virtual void a1_00638710(); virtual void a2(); virtual void a3_00638710(); virtual void a4_00638710(); virtual void a5_00638710(); virtual void a6_00638710(); virtual void a7_00638710();
    virtual void b0_00638710(); virtual void b1_00638710(); virtual void b2_00638710(); virtual void b3_00638710(); virtual void b4_00638710(); virtual void b5_00638710(); virtual void b6_00638710(); virtual void b7_00638710();
    virtual void c0_00638710(); virtual void c1_00638710(); virtual void c2_00638710(); virtual void c3_00638710(); virtual void c4_00638710(); virtual void c5_00638710(); virtual void c6_00638710(); virtual void c7_00638710();
    virtual void d0_00638710(); virtual void d1_00638710(); virtual void d2_00638710(); virtual void d3_00638710(); virtual void d4_00638710(); virtual void d5_00638710(); virtual void d6_00638710(); virtual void d7_00638710();
    virtual void e0_00638710(); virtual void e1_00638710();
    virtual bool InBounds(int x, int y);
};
#define VS638_00638710(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); virtual void a##5(); virtual void a##6(); virtual void a##7();
struct Tool638710_00638710 {
    VS638_00638710(a) VS638_00638710(b) VS638_00638710(c) VS638_00638710(d) VS638_00638710(e) VS638_00638710(f) VS638_00638710(g)
    virtual void h0_00638710(); virtual void h1_00638710(); virtual void h2_00638710(); virtual void h3_00638710(); virtual void h4_00638710(); virtual void h5_00638710(); virtual void h6_00638710();
    virtual bool IsActive_00638710();
    char pad[0x44 - 4]; Map638710_00638710 *map; char pad2[0x60 - 0x48]; Pt638710_00638710 *pt;
    Cell638710_00638710 *GetCellInfo_00633220_00638710(int key);
    bool F_00638710(int *out);
};
#pragma code_seg(".text$00638710")
bool Tool638710_00638710::F_00638710(int *out)
{
    if (IsActive_00638710()) {
        int y = pt->y;
        int x = pt->x;
        if (map->InBounds(x, y)) {
            Cell638710_00638710 *c = GetCellInfo_00633220_00638710((y << 16) + x);
            if (!c || !c->ok) {
                *out = 0;
                return false;
            }
        }
    }
    return true;
}
#pragma code_seg()



