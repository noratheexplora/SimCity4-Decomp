//@@block 005BFC20
struct Obj5BFC20_005BFC20 { virtual void v0_005BFC20(); virtual void v1_005BFC20(); virtual void v2_005BFC20(); virtual void v3(); virtual void v4(); virtual void v5_005BFC20(); virtual bool Do(int a, int b, int c); };
struct Ent5BFC20_005BFC20 { char pad[0x38]; Obj5BFC20_005BFC20 *obj; char pad2[0x44 - 0x3c]; };
struct Sys5BFC20_005BFC20 {
    char pad[0x28]; unsigned flags; char pad2[0x114 - 0x2c];
    bool Busy_005BFC20() const { return ((flags >> 4) & 1) != 0; }
    Ent5BFC20_005BFC20 *beg; Ent5BFC20_005BFC20 *end;
    bool F_005bfc20(int a, int b, int c);
};
#pragma code_seg(".text$005BFC20")
bool Sys5BFC20_005BFC20::F_005bfc20(int a, int b, int c)
{
    if (Busy_005BFC20())
        return false;
    bool r = false;
    for (Ent5BFC20_005BFC20 *it = beg; it != end; ++it)
        r = it->obj->Do(a, b, c) || r;
    return r;
}
#pragma code_seg()



