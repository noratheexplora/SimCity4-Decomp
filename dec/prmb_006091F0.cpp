//@@block 006091F0
#define F(T,o) (*(T*)((char*)this+(o)))
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct E2 { int a; unsigned b; };
struct HN { HN *next; unsigned char key; char p5[3]; char f[2]; char pa[2]; E2 e[2]; };
struct HM { HM *next; unsigned char key; char p5[7]; char c; };
struct Pt { int x, y; };
struct C4 { char p[4]; unsigned char b4; W_prmw<char> b5; char p6[2]; float x; float y; };
int __cdecl FUN_00608c50(int);
void __cdecl FUN_00608f20(void *, void *, void *, int);
struct S { void Run(); };
#pragma code_seg(".text$006091F0")
void S::Run()
{
    HN **c_83;
    int *p = F(int*, 0x28), *pe = F(int*, 0x2c);
    for (; p != pe; p += 2)
    {
        int t = p[1];
        unsigned u = p[0];
        p[0] = t;
        p[1] = u;
    }
    p = F(int*, 0x4c);
    pe = F(int*, 0x50);
    for (; p != pe; p += 2)
    {
        int t = p[1];
        int u = p[0];
        p[0] = t;
        p[1] = u;
    }
    p = F(int*, 0x58);
    pe = F(int*, 0x5c);
    for (; p != pe; p += 3)
    {
        int t = p[1];
        int u = p[0];
        p[0] = t;
        p[1] = u;
    }
    {
        HN **bk = F(HN**, 0x68);
        unsigned i = 0;
        if ((unsigned)(F(HN**, 0x6c) - bk) > 0)
        {
            HN **q = bk;
            do
            {
                q++;
                i++;
                HN ** c_922 = *(HN ** volatile*)&q;
                if (*c_922)
                {
                    goto f1;
                }
            }
            while (i < (unsigned)(F(HN**, 0x6c) - F(HN**, 0x68)));
            goto d1;
            f1:
            HN *nd = bk[i];
            while (nd)
            {
                int j = 0;
                unsigned *pb = &nd->e[0].b;
                do
                {
                    if (nd->f[j] >= 0)
                    {
                        pb[-1] = FUN_00608c50(pb[-1]);
                        unsigned v = *pb;
                        volatile unsigned tmp = v;
                        {
                            unsigned u = (unsigned char)(v >> 16);
                            u <<= 8;
                            u += v >> 24;
                            u <<= 8;
                            u += v & 0xff;
                            u += (unsigned char)(v >> 8);
                            u <<= 8;
                            *pb = u;
                        }
                    }
                    j++;
                    pb += 2;
                }
                while (j < 2);
                if (nd->next)
                {
                    nd = nd->next;
                }
                else
                {
                    HN **b2 = F(HN**, 0x68);
                    unsigned k = nd->key % (unsigned)(F(HN**, 0x6c) - F(HN**, 0x68));
                    c_83 = *(HN ** volatile*)&b2;
                    HN *c = 0;
                    unsigned sz = *(HN **volatile*)&F(HN**, 0x6c) - c_83;
                    do
                    {
                        k++;
                        if (k >= sz)
                        {
                            break;
                        }
                        c = (*(HN **volatile*)&F(HN**, 0x68))[k];
                    }
                    while (!c);
                    nd = c;
                }
            }
        }
    }
    d1:
    {
        C4 *c, *ce;
        c = F(C4*, 4);
        ce = F(C4*, 8);
        for (; c != ce; c++)
        {
            int ty = *(int*)&c->y;
            float tx = c->x;
            *(int*)&c->x = ty;
            c->b5 = (c->b5 == 0);
            c->y = tx;
            char k = c->b4;
            if ((c->b5 == 0))
            {
                k++;
            }
            else
            {
                k--;
            }
            c->b4 = k & 3;
        }
    }
    {
        HM **bk = F(HM**, 0xd4);
        unsigned i = 0;
        if ((unsigned)(F(HM**, 0xd8) - bk) > 0)
        {
            HM **q = bk;
            do
            {
                HN ** c_124 = *(HN ** volatile*)&q;
                if (*c_124)
                {
                    goto f2;
                }
                i++;
                q++;
            }
            while (i < (unsigned)(F(HM**, 0xd8) - F(HM**, 0xd4)));
            goto d2;
            f2:
            HM *nd = bk[i];
            while (nd)
            {
                char v = nd->c;
                if (v & 0x80)
                {
                    v = (v - 1) & 3;
                }
                else
                {
                    v = (v - 0x7f) & 0x83;
                }
                nd->c = v;
                if (nd->next)
                {
                    nd = nd->next;
                }
                else
                {
                    HM **b2 = F(HM**, 0xd4);
                    unsigned k = nd->key % (unsigned)(F(HM**, 0xd8) - F(HM**, 0xd4));
                    unsigned sz = *(HM **volatile*)&F(HM**, 0xd8) - b2;
                    HM *c = 0;
                    do
                    {
                        k++;
                        if (k >= sz)
                        {
                            break;
                        }
                        c = (*(HM **volatile*)&F(HM**, 0xd4))[k];
                    }
                    while (!c);
                    nd = c;
                }
            }
        }
    }
    d2:
    {
        F(int, 0x94) = F(int, 0x98);
        int t = F(int, 0x94);
        F(int, 0x98) = t;
    }
    FUN_00608f20((char*)this + 0x9c, (char*)this + 0xa8, (char*)this + 0xac, 1);
    {
        Pt pt;
        pt.x = -F(int, 0x18);
        pt.y = -F(int, 0x1c);
        FUN_00608f20((char*)this + 0xb8, (char*)this + 0xc4, &pt, 0);
    }
    {
        int t = F(int, 0x18);
        F(int, 0x18) = F(int, 0x1c);
        F(int, 0x1c) = t;
        t = F(int, 0x20);
        F(int, 0x20) = F(int, 0x24);
        F(int, 0x24) = t;
    }
    F(char, 0xe8) = (char)((0xfe - F(unsigned char, 0xe8)) & 7);
}
#pragma code_seg()
