struct G173_B30_004F2520 { char c[30]; };
struct G173_S_004F2520 {
    char b0; char pad0[3];
    int i4, i8, ic;
    char pad1[0x28 - 0x10];
    G173_B30_004F2520 a28;
    G173_B30_004F2520 a46;
    char b64;
};
struct G173_D_004F2520 {
    char b0; char pad0[3];
    int i4, i8, ic;
    char pad1[0x28 - 0x10];
    G173_B30_004F2520 a28;
    G173_B30_004F2520 a46;
    char b64;
};
struct G173_004F2520 {
    char pad[0x10];
    char *p;
    void Update004f2230();
    void Set(G173_S_004F2520 *s);
};
#pragma code_seg(".text$004F2520")
void G173_004F2520::Set(G173_S_004F2520 *s)
{
    G173_D_004F2520 *d = (G173_D_004F2520 *)(p + 4);
    d->b0 = s->b0;
    d->i4 = s->i4;
    d->ic = s->ic;
    d->i8 = s->i8;
    d->b64 = s->b64;
    d->a46 = s->a46;
    d->a28 = s->a28;
    Update004f2230();
}
#pragma code_seg()
