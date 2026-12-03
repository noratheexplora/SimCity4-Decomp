struct El_007C6FE0 { char d[48]; void F007c3ad0(const El_007C6FE0 *s); };
struct Vc_007C6FE0 {
    El_007C6FE0 *b; El_007C6FE0 *e; El_007C6FE0 *cap;
    void M(const El_007C6FE0 *x);
    void F007c62b0(El_007C6FE0 *pos, const El_007C6FE0 *x, const El_007C6FE0 *const *px, int n, int f);
};
#pragma code_seg(".text$007C6FE0")
void Vc_007C6FE0::M(const El_007C6FE0 *x)
{
    if (e != cap) {
        if (e) e->F007c3ad0(x);
        e = (El_007C6FE0 *)((char *)e + 48);
    } else {
        F007c62b0(e, x, &x, 1, 1);
    }
}
#pragma code_seg()
