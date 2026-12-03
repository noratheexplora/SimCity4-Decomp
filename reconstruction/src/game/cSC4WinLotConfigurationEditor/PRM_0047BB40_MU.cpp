struct C47BB40_0047BB40;
struct Sub47BB40_0047BB40 { char pad[0x20]; unsigned char x; unsigned char y; };
struct C47BB40_0047BB40 {
    char pad[0x190];
    Sub47BB40_0047BB40 *s;
    void G_0047BB40(int, float *);
    void F(int a);
};
#pragma code_seg(".text$0047BB40")
void C47BB40_0047BB40::F(int a)
{
    unsigned char c_8 = s->y;
    {
        float v[4];
        v[2] = (float)(s->x << 4);
        v[3] = (float)(c_8 << 4);
        v[0] = 0;
        v[1] = 0;
        G_0047BB40(a, v);
    }
}
#pragma code_seg()
