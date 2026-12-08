//@@block 004B1CE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint; typedef unsigned char uchar; typedef unsigned short ushort;
struct IS { V4 V1 V1 V1 virtual void w7(ushort); virtual void w8(int); virtual void w9(uint); V1 V1 virtual void wf(float);
    V4 V1 virtual char err(); };
char FUN_005d99a0(IS*, uint);
bool FUN_005d9fd0(IS*, uchar);
struct LN { LN* next; LN* prev; uint v; };
struct Item2 { uint a; float f; int p[2]; };
struct Item2V { Item2* b; Item2* e; Item2* c; };
struct Item3 { int a; float f; ushort u; };
template<class N> struct Ht {
    int pad; N** b; N** e; N** c; uint count;
    __forceinline N* first() {
        for (uint i = 0; i < (uint)(e - b); i++)
            if (b[i]) return b[i];
        return 0;
    }
    __forceinline N* next(N * const &cur) {
        N* n = cur->next;
        if (!n) {
            uint k = cur->key % (uint)(e - b);
            uint sz = e - b;
            while (!n && ++k < sz) n = b[k];
        }
        return n;
    }
};
struct Sub1 { uint a; uchar u; float f0, f1, f2; };
struct N1 { N1* next; uint key; Sub1 s[4]; uchar u58; char p[0x68 - 0x59]; LN* l68; };
struct N2 { N2* next; uint key; uint* b; uint* e; };
struct Sub4 { uint* b; uint* e; uint* c; ushort u; };
struct N4 { N4* next; uint key; Sub4 s[4]; };
struct Node { uint key; Item2V* b4; Item2V* e4; Item2V* c4; Item3* b10; Item3* e10; Item3* c10; LN* l1c;
    uint x20, x24, x28; ushort a2c[4]; ushort a34[4][4]; Node* next; };
struct Occ {
    char p0[0xc]; Node** t; uint w, h; char p18[4];
    Ht<N1> ht1; char p30[11]; Ht<N4> ht4; char p48[0x21];
    int x54, x58, x5c, x60; char p64[0xa54 - 0x64];
    float a54; uchar a58; float a5c; uchar a60; Ht<N2> ht2;
    int FUN_004b1ce0(IS* s);
};
#pragma code_seg(".text$004B1CE0")
int Occ::FUN_004b1ce0(IS* s)
{
    uint c;
    Ht<N2> *h2;
    s->w7(7);
    uint n = h * w;
    s->w9(n);
    {
        uint cnt = 0;
        for (uint i = 0; i < n; i++)
        {
            for (Node* q = t[i]; q; q = q->next)
            {
                ++cnt;
            }
        }
        s->w9(cnt);
    }
    for (uint b = 0; b < n; b++)
    {
        for (Node* q = t[b]; q; q = q->next)
        {
            s->w9(b);
            FUN_005d99a0(s, q->key);
            uint nv = q->e4 - q->b4;
            s->w9(nv);
            for (uint j = 0; j < nv; j++)
            {
                s->w9(j);
                Item2V* v = &q->b4[j];
                s->w9(v->e - v->b);
                for (Item2* it = v->b; it != v->e; it++)
                {
                    s->w9(it->a);
                    s->wf(it->f);
                }
            }
            {
                uint lc = 0;
                for (LN* l = q->l1c->next; l != q->l1c; l = l->next)
                {
                    lc++;
                }
                s->w9(lc);
            }
            for (LN* l2 = q->l1c->next; l2 != q->l1c; l2 = l2->next)
            {
                FUN_005d99a0(s, l2->v);
            }
            FUN_005d9fd0(s, 0);
            s->w9(q->x20);
            s->w9(q->x24);
            s->w9(q->x28);
            for (int a = 0; a < 4; a++)
            {
                s->wf((float)q->a2c[a]);
                for (int c = 0; c < 4; c++)
                {
                    s->w7(q->a34[a][c]);
                }
            }
            s->w7(0);
            uint n3 = q->e10 - q->b10;
            s->w9(n3);
            for (uint k = 0; k < n3; k++)
            {
                Item3* e = &q->b10[k];
                s->w8(e->a);
                s->wf(e->f);
                s->w7(e->u);
            }
        }
    }
    s->w9(ht1.count);
    {
        Ht<N1>* h1 = &ht1;
        for (N1* p = h1->first(); p; p = h1->next(p))
        {
            FUN_005d9fd0(s, p->u58);
            FUN_005d99a0(s, p->key);
            uint lc = 0;
            for (LN* l = p->l68->next; l != p->l68; l = l->next)
            {
                lc++;
            }
            s->w9(lc);
            LN* end = p->l68;
            for (LN* l2 = end->next; l2 != end; l2 = l2->next)
            {
                FUN_005d99a0(s, l2->v);
            }
            for (int a = 0; a < 4; a++)
            {
                Sub1* e = &p->s[a];
                s->w9(e->a);
                FUN_005d9fd0(s, e->u);
                s->wf(e->f0);
                s->wf(e->f1);
                s->wf(e->f2);
            }
        }
    }
    s->w9(ht2.count);
    {
        for (N2* p = h2->first(); p; p = h2->next(p))
        {
            s->w9(p->key);
            s->w9(p->e - p->b);
            for (uint* u = p->b; u != p->e; u++)
            {
                FUN_005d99a0(s, *u);
            }
        }
        h2 = &ht2;
    }
    s->w8(x5c);
    s->w8(x58);
    s->w8(x60);
    s->w8(x54);
    s->wf(a54);
    FUN_005d9fd0(s, a58);
    s->wf(a5c);
    FUN_005d9fd0(s, a60);
    s->w9(ht4.count);
    {
        Ht<N4>* h4 = &ht4;
        for (N4* p = h4->first(); p; p = h4->next(p))
        {
            FUN_005d99a0(s, p->key);
            for (int a = 0; a < 4; a++)
            {
                Sub4* e = &p->s[a];
                s->w9(c);
                for (uint i = 0; i < c; i++)
                {
                    s->w9(e->b[i]);
                }
                s->w7(e->u);
                c = e->e - e->b;
            }
        }
    }
    return !s->err();
}
#pragma code_seg()
