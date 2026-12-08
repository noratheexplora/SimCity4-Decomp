//@@block 0071B9A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G4N { float f; unsigned char b4, b5, t, p7; char p8[12]; G4N* next; };
struct G4Row { G4N** b; int e, c; };
struct G4Row2 { int* b; int e, c; };
struct G4Rows { G4Row2* b; };
struct G4Cell { short s0; unsigned short mask; char p[0x28]; char fl; char p2; };
struct G4I704 { V4 V1 V1 V1 V1 V1 V1  V1 V1 V1 V4  V4 virtual G4Rows* Get(); };
struct G4Hv { char p[0x30]; W_prmw<char> b30; };
struct G4HM { G4Hv* Find(int* k); char p[0xc00 - 0x70c]; };
struct G4Dq { int* sc; int* sf; int* sl; int** sn; int* fc; int* ff; int* fl; int** fn; int** map; unsigned msz;
  void Init(int n); void Realloc(int a, int b); int _pad_prm[4]; };
void* F663_alloc4(unsigned n); void F663_del4(void* p);
extern int g4_dx[]; extern int g4_dy[];
__forceinline const int& G4mx(int a, const int& b) { return a < b ? b : a; }
__forceinline const int& G4mn(int a, int b) { return b < a ? b : a; }
struct G4TS {
  char p0[0x20]; int m20; int p24; int m28; int m2c; char p30[0x58 - 0x30]; G4Cell* m58; char p5c[0x7c - 0x5c];
  G4Row* m7c; char p80[0x704 - 0x80]; G4I704* m704; int p708; G4HM h70c; float tab[0x1a]; unsigned char rad; char pc69[11]; float* mc6c;
  void F(int x0, int y0, int x1, int y1);
};
#pragma code_seg(".text$0071B9A0")
void G4TS::F(int x0, int y0, int x1, int y1)
{
    int *c_64;
    G4TS* self = this;
    int r = rad;
    x0 -= r;
    int z0 = 0;
    int sx = G4mx(x0, z0);
    y0 -= r;
    unsigned z1 = 0;
    y0 = G4mx(y0, z1);
    x1 += r;
    int w = m28;
    x1 = G4mn(x1, w);
    y1 += r;
    y1 = G4mn(y1, m2c);
    G4Rows* volatile alt = m704->Get();
    G4Dq d;
    d.sc = 0;
    d.sf = 0;
    d.sl = 0;
    d.sn = 0;
    d.fc = 0;
    d.ff = 0;
    d.fl = 0;
    d.fn = 0;
    d.map = 0;
    d.msz = 0;
    d.Init(0);
    for (int x = sx; x <= x1; x++)
    {
        for (int y = y0; y <= y1; y++)
        {
            G4N* n = m7c[x].b[y];
            int best;
            if (!n)
            {
                continue;
            }
            do
            {
                if (n->t == 1)
                {
                    goto found;
                }
                n = n->next;
            }
            while (n);
            continue;
            found:
            if (n->b5 != 2)
            {
                if (n->b4 > 2)
                {
                    best = 0;
                }
                else
                {
                    int dist = 0, dir = 0, cx = x, cy = y;
                    best = self->rad + 1;
                    for (;;)
                    {
                        bool stop = false;
                        if (dir == 0)
                        {
                            G4N* q = self->m7c[cx].b[cy];
                            if (q)
                            {
                                do
                                {
                                    if (1 == q->t)
                                    {
                                        goto qfound;
                                    }
                                    q = q->next;
                                }
                                while (q);
                            }
                            {
                                int v = alt->b[cx].b[cy];
                                if (v)
                                {
                                    int* a_44 = &v;
                                    if (self->h70c.Find(a_44)->b30)
                                    {
                                        best = dist;
                                    }
                                }
                            }
                            stop = true;
                            goto qdone;
                            qfound:
                            if (q->b4 > 2)
                            {
                                best = dist;
                            }
                            qdone:
                            ;
                        }
                        bool fnd = false;
                        if (!stop && dist < best)
                        {
                            G4Cell* c = &self->m58[cx << 8 | cy];
                            if (!(c->fl & 2))
                            {
                                while (dir < 4)
                                {
                                    bool has;
                                    int k, sh, nx, ny;
                                    if (fnd)
                                    {
                                        break;
                                    }
                                    has = fnd;
                                    k = 0;
                                    sh = dir;
                                    for (;;)
                                    {
                                        if (k < 4)
                                        {
                                            has = (c->mask & (1 << sh)) != 0;
                                            k++;
                                            sh += 4;
                                            if (!has)
                                            {
                                                continue;
                                            }
                                            goto hit;
                                        }
                                        else
                                        {
                                            if (!has)
                                            {
                                                goto fail;
                                            }
                                            break;
                                        }
                                    }
                                    hit:
                                    nx = g4_dx[dir] + cx;
                                    ny = g4_dy[dir] + cy;
                                    if (nx > -1 && nx < self->m20 && ny > -1)
                                    {
                                        if (ny < self->m20)
                                        {
                                            fnd = true;
                                            continue;
                                        }
                                    }
                                    fail:
                                    dir++;
                                }
                            }
                        }
                        if (fnd)
                        {
                            int st = ((dir << 8 | cx) << 8) | cy;
                            int* cur = d.fc;
                            if (cur != d.fl - 1)
                            {
                                if (cur != 0)
                                {
                                    *cur = st;
                                }
                                int* c_63 = d.fc;
                                int* c_2 = cur;
                                c_64 = *(int* volatile*)&cur;
                                d.fc = c_64 + 1;
                            }
                            else
                            {
                                cur = d.fc;
                                if (d.msz - (unsigned)(d.fn - d.map) < 2)
                                {
                                    d.Realloc(1, 0);
                                }
                                *(d.fn + 1) = (int*)F663_alloc4(0x80);
                                if (cur)
                                {
                                    *cur = st;
                                }
                                d.fn = (d.fn + 1);
                                d.ff = *(d.fn + 1);
                                d.fc = *(d.fn + 1);
                                d.fl = *(d.fn + 1) + 0x20;
                            }
                            cx += g4_dx[dir];
                            cy += g4_dy[dir];
                            dir = 0;
                            dist++;
                            continue;
                        }
                        if (d.fc == d.sc)
                        {
                            break;
                        }
                        {
                            int* cc = d.fc;
                            int* ff = d.ff;
                            int* c_41 = *(int* volatile*)&cc;
                            int* c_1 = c_41;
                            int* e = c_1;
                            if (e == ff)
                            {
                                e = d.fn[-1] + 0x20;
                            }
                            int v = e[-1];
                            if (cc != ff)
                            {
                                d.fc = cc - 1;
                            }
                            else
                            {
                                if (ff)
                                {
                                    F663_del4(ff);
                                }
                                int** nn = d.fn - 1;
                                d.fn = nn;
                                d.ff = *nn;
                                d.fl = *nn + 0x20;
                                d.fc = d.fl - 1;
                            }
                            dir = ((unsigned char*)&v)[2] + 1;
                            cy = v & 0xff;
                            cx = (v >> 8) & 0xff;
                            dist--;
                        }
                    }
                }
                {
                    float v = tab[n->b5];
                    float *ps_f = &n->f;
                    *ps_f = v;
                    if (best < rad)
                    {
                        n->f = v * mc6c[best];
                    }
                }
            }
        }
    }
    int** c_115 = *(int** volatile*)&d.map;
    if (c_115)
    {
        int** en = d.fn + 1;
        int** p = d.sn;
        for (; p < en; p++)
        {
            if (*p)
            {
                F663_del4(*p);
            }
        }
        F663_del4(c_115);
    }
}
#pragma code_seg()
