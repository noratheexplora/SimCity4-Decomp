struct G82C_00586720 {
    int a, b;
    void Ctor(int, int, int, int, int, int, int, int, int, int, int, float, int, int);
};
struct G82S_00586720 { int Get(); };
struct G82O_00586720 { void Fn4530(G82C_00586720 *c); void Fn4a80(int v); };
struct G82_00586720 {
    char pad[0x14]; int f14, f18; char pad2[0x2c]; char flag; char pad3[3]; G82S_00586720 sub;
    void Fn585c20();
    void Draw(G82O_00586720 *o);
};
#pragma code_seg(".text$00586720")
void G82_00586720::Draw(G82O_00586720 *o)
{
    if (f14 != f18) {
        if (flag) Fn585c20();
        flag = 0;
        G82C_00586720 c;
        c.a = 0;
        c.b = 0;
        c.Ctor(1, 1, 1, 1, 1, 0, 0, 3, 4, 5, 4, 0.9f, 1, -1);
        o->Fn4530(&c);
        o->Fn4a80(sub.Get());
    }
}
#pragma code_seg()
