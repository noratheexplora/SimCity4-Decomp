//@@block 0075F340
struct G172F_0075F340 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual bool Test(int x, int y); };
struct G172T_0075F340 { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void Burn(int x, int y, int a, int b, int c); };
extern G172F_0075F340* DAT_00b43d7c;
struct G172R_0075F340 { bool GetNext(int* a, int* b); void Reset(bool f); };
struct G172L_0075F340 {
    char p[0x13c]; G172T_0075F340* tgt; char p1[0x140 - 0x140 + 0]; 
};
struct G172H_0075F340 {
    char p[0x13a]; G172T_0075F340* tgt; G172R_0075F340 it; char p2[0x170 - 0x140 - 1]; int radius;
    void F();
};
#pragma code_seg(".text$0075F340")
void G172H_0075F340::F()
{
    G172F_0075F340* svc = DAT_00b43d7c;
    radius = (int)(radius * radius) / 6;
    int i = 0;
    if (i < radius)
    {
        do
        {
            int y;
            int x;
            if (it.GetNext(&x, &y))
            {
                int py = y;
                int px = x;
                if (svc->Test(px, py))
                {
                    tgt->Burn(px, py, 0, 1, 0);
                }
                i++;
            }
            else
            {
                i++;
                it.Reset(false);
            }
        }
        while (i < radius);
    }
}
#pragma code_seg()
