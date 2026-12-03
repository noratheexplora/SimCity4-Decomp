//@@block 006F7870
#define D1(n) virtual void n();
#define D4(n) D1(n##a) D1(n##b) D1(n##c) D1(n##d)
struct US397b { D4(a) D4(b) D4(c) D4(d) D4(e) D1(f1) D1(f2) virtual unsigned short g(unsigned, unsigned); };
struct FS397b { D4(a) D4(b) D4(c) D4(d) D4(e) D1(f1) D1(f2) virtual float g(unsigned, unsigned); };
struct WS397b { D4(a) D4(b) D4(c) virtual unsigned w(); virtual unsigned h(); D4(e) D4(f) virtual float g(unsigned, unsigned); };
struct T397b {
    D4(a) D4(b) D4(c) D4(d) virtual int cnt();
    char pad0[0x44]; US397b *a1; US397b *a2; US397b *a3; char pad1[0x34]; WS397b *w; FS397b *b2; FS397b *b3;
    float F();
};
#pragma code_seg(".text$006F7870")
float T397b::F()
{
    if (cnt() == 0)
    {
        return 0.0f;
    }
    else
    {
        int wc = w->w();
        unsigned hc = w->h();
        float total = 0.0f;
        for (unsigned x = 0; x < wc; x++)
        {
            unsigned y = 0;
            while (y < hc)
            {
                US397b *pa3 = a3;
                FS397b *pb3 = b3;
                US397b *pa2 = a2;
                FS397b *pb2 = b2;
                US397b *pa1 = a1;
                WS397b *pw = w;
                float t2 = pb2->g(x, y) * (float)(int)pa2->g(x, y) + (pw->g(x, y) * (float)(int)pa1->g(x, y));
                total = pb3->g(x, y) * (float)(int)pa3->g(x, y) + t2 + total;
                y++;
            }
        }
        return total / (float)cnt();
    }
}
#pragma code_seg()





