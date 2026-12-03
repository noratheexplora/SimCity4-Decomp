struct G89W_X_005658D0 { char pad[0x110]; unsigned flags; };
struct G89W_T_005658D0 { void F00565430(G89W_X_005658D0 **out, unsigned char *key); G89W_X_005658D0 *end; };
struct G89W_D_005658D0 {
    char pad[0x48];
    G89W_T_005658D0 t;
    bool M(unsigned char a, int);
};
#pragma code_seg(".text$005658D0")
bool G89W_D_005658D0::M(unsigned char a, int)
{
    G89W_X_005658D0 *it;
    unsigned char k = a;
    t.F00565430(&it, &k);
    if (it != t.end) {
        it->flags |= 0x400;
        return true;
    }
    return false;
}
#pragma code_seg()
