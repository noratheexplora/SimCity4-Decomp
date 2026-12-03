struct G96R_004350D0 { virtual void d0(); virtual void d1(); virtual void Release(); };
struct G96L_004350D0 { G96R_004350D0 *ref; char pad[0x24]; G96L_004350D0(G96L_004350D0 *src); bool Valid(); };
struct G96D_004350D0 {
    char p0[0x40]; int mode; char p1[0xd4 - 0x44]; char cur[0x10];
    bool Chk(G96L_004350D0 *l);
    void Assign(G96L_004350D0 *l);
    void Send(unsigned id, int a, int b, int c);
    bool Set(G96L_004350D0 *src, bool flag);
};
#pragma code_seg(".text$004350D0")
bool G96D_004350D0::Set(G96L_004350D0 *src, bool flag)
{
    G96L_004350D0 loc(src);
    if (!loc.Valid()) {
        if (!flag || (mode != 2 && !Chk(&loc))) {
            if (loc.ref) loc.ref->Release();
            return false;
        }
    }
    ((G96D_004350D0 *)&cur[0])->Assign(&loc);
    if (flag) Send(0xeba06bf4, 0, 0, 0);
    if (loc.ref) loc.ref->Release();
    return true;
}
#pragma code_seg()
