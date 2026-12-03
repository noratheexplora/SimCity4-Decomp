struct G167R_4F7D20_004F7D20 { virtual void a0(); virtual void a1(); virtual void Release(); };
struct G167S_4F7D20_004F7D20 { virtual void x0();virtual void x1();virtual void x2();virtual void x3();virtual void x4();virtual void x5();virtual void x6();virtual void x7(); virtual void Use(G167R_4F7D20_004F7D20 *r); virtual void y0();virtual void y1();virtual void y2();virtual void y3(); virtual bool Find(unsigned a, unsigned b, G167R_4F7D20_004F7D20 **out, int c, int d, int e, int f); };
struct G167X_4F7D20_004F7D20 {
    char pad[0x5c]; G167S_4F7D20_004F7D20 *m5c;
    bool F(int a, int b);
};
#pragma code_seg(".text$004F7D20")
bool G167X_4F7D20_004F7D20::F(int a, int b)
{
    if (m5c)
    {
        G167R_4F7D20_004F7D20 *q;
        q = 0;
        G167S_4F7D20_004F7D20 * c_8 = m5c;
        if (!c_8->Find(0xea451903, 0x5b523ba4, &q, a, b, 0, 0))
        {
            if (q)
            {
                q->Release();
            }
            return false;
        }
        m5c->Use(q);
        if (q)
        {
            q->Release();
        }
        return true;
    }
    return false;
}
#pragma code_seg()
