struct A736 { char pad[0x2c]; int link; };
struct L736 { int x; int ids[8]; };
struct Z736 { int a; unsigned flags; char pad[0xb4 - 8]; };
struct G163_S_007364F0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void F(int id, bool b);
    char pad4[0x98 - 4]; Z736 *zones; char pad9c[0xac - 0x9c]; A736 *as; char padb0[0xc0 - 0xb0]; L736 *links;
};
#pragma code_seg(".text$007364F0")
void G163_S_007364F0::F(int id, bool b)
{
    if (id == -1) return;
    if (id & 0x80000000) {
        id = as[id & 0x7fffffff].link;
        if (id & 0x80000000) {
            L736 *l = &links[id & 0x7fffffff];
            for (int j = 0; j < 8; j++) F(l->ids[j], b);
            return;
        }
    }
    if (b & 1) zones[id].flags |= 0x40;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
