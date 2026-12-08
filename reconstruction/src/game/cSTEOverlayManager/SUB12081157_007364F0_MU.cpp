struct A736_007364F0 { char pad[0x2c]; int link; };
struct L736_007364F0 { int x; int ids[8]; };
struct Z736_007364F0 { int a; unsigned flags; char pad[0xb4 - 8]; };
struct G163_S_007364F0_007364F0 {
    virtual void v00_007364F0(); virtual void v04_007364F0(); virtual void v08_007364F0(); virtual void v0c_007364F0(); virtual void v10_007364F0(); virtual void v14_007364F0(); virtual void v18_007364F0(); virtual void v1c_007364F0();
    virtual void v20_007364F0(); virtual void v24_007364F0(); virtual void v28_007364F0(); virtual void v2c_007364F0(); virtual void v30_007364F0(); virtual void v34_007364F0(); virtual void v38_007364F0(); virtual void v3c_007364F0();
    virtual void v40_007364F0(); virtual void v44_007364F0(); virtual void v48_007364F0(); virtual void v4c_007364F0(); virtual void F(int id, bool b);
    char pad4[0x98 - 4]; Z736_007364F0 *zones; char pad9c[0xac - 0x9c]; A736_007364F0 *as; char padb0[0xc0 - 0xb0]; L736_007364F0 *links;
};
#pragma code_seg(".text$007364F0")
void G163_S_007364F0_007364F0::F(int id, bool b)
{
    if (id == -1) return;
    if (id & 0x80000000) {
        id = as[id & 0x7fffffff].link;
        if (id & 0x80000000) {
            L736_007364F0 *l = &links[id & 0x7fffffff];
            for (int j = 0; j < 8; j++) F(l->ids[j], b);
            return;
        }
    }
    if (b & 1) zones[id].flags |= 0x40;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
