struct G88A_007B5E20 {
    char pad[0xf0]; int f0; int f4; char pad2[8]; int *beg; int *end;
    void Upd_007B59B0(int v);
    void Set(int a, int b);
};
#pragma code_seg(".text$007B5E20")
void G88A_007B5E20::Set(int a, int b)
{
    int *i = beg;
    int *e = end;
    f0 = a;
    f4 = b;
    for (; i != e; ++i) Upd_007B59B0(*i);
}
#pragma code_seg()
