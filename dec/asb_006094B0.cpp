//@@block 006094B0
extern "C" void __cdecl FUN_00608e00(void *a, int r);
extern "C" void __cdecl FUN_00608e60(void *a, int r);
extern "C" void __cdecl FUN_00609040(void *a, void *b, void *c, int r, int flag);
struct N1 { N1 *next; unsigned char key; char p5[3]; char a; char b; char pa[2]; unsigned c, d, e, f; };
struct N2 { N2 *next; unsigned char key; char p5[7]; unsigned char dir; };
template <class N> struct HT { char p0[4]; N ** volatile b; N ** volatile e; };
template <class N> __forceinline N *HNext(HT<N> *h, N *cur)
{
  N *nx = cur->next;
  if (nx) return nx;
  unsigned idx = (unsigned)cur->key % (unsigned)(h->e - h->b);
  unsigned sz = h->e - h->b;
  N *res = 0;
  while (++idx < sz) {
    res = h->b[idx];
    if (res) break;
  }
  return res;
}
__forceinline void SwapF(float *a, float *b) { float t = *a; *a = *b; *b = t; }
__forceinline void NegF(float *a) { *a = -*a; }
__forceinline void SwapI(int *a, int *b) { int t = *a; *a = *b; *b = t; }
__forceinline unsigned Rot(unsigned v, unsigned char n) { return (v >> (32 - n)) | (v << n); }
struct It1 { N1 *cur; HT<N1> *ht;  };
struct H1 { char p[0x30]; void FUN_004b0390(It1 *out); };
struct Cell { char p0[4]; unsigned char rot; char flip; char p6[2]; float x; float y; };
struct Piece {
  char p0[4]; Cell *cb; Cell *ce; char pc[0xc]; int m18, m1c, m20, m24;
  char a28[0x24]; char a4c[0xc]; char a58[0xc]; H1 h64; int m94, m98;
  char a9c[0xc]; char aa8[4]; char aac[0xc]; char ab8[0xc]; char ac4[0xc];
  HT<N2> hd0; char pdc[0xc]; unsigned char me8;
  void Rotate(unsigned r);
};
#pragma code_seg(".text$006094B0")
void Piece::Rotate(unsigned r)
{
    r &= 3;
    if (!r)
    {
        return;
    }
    FUN_00608e00(a28, r);
    FUN_00608e00(a4c, r);
    FUN_00608e60(a58, r);
    {
        It1 it;
        h64.FUN_004b0390(&it);
        {
            N1 *n = it.cur;
            if (!(!n))
            {
                do
                {
                    if (n->a >= 0)
                    {
                        r = r * 8;
                        n->c = Rot(n->c, r);
                        n->d = Rot(n->d, r);
                    }
                    if (0 <= n->b)
                    {
                        unsigned s = r * 8;
                        (n->e) = Rot(n->e, s);
                        (n->f) = Rot(n->f, s);
                    }
                    n = HNext(it.ht, n);
                }
                while (n);
            }
        }
    }
    Cell *c = cb, *ce_ = (*(Cell * volatile*)&ce);
    if (c != ce_)
    {
        float *y = &c->y;
        do
        {
            {
                Cell *q = (Cell *)((char *)y - 12);
                int d = r;
                if (q->flip)
                {
                    d = -(int)r;
                }
                unsigned char c_26 = q->rot;
                (c_26) = ((c_26) + d) & 3;
                switch (r)
                {
                    SwapF(&q->x, y);
                    case 3:
                    NegF(y);
                    break;
                    case 2:
                    NegF(&q->x);
                    NegF(y);
                    break;
                    case 1:
                    SwapF(&q->x, y);
                    NegF(&q->x);
                    break;
                }
            }
            ++c;
            y += 4;
        }
        while (ce_ != c);
    }
    {
        unsigned i = 0;
        N2 ** c_387 = hd0.b;
        N2 ** c_205 = c_387;
        if (i < (unsigned)(hd0.e - c_205))
        {
            N2 **p = hd0.b;
            do
            {
                if (!(*p))
                {
                    ++i;
                }
                else
                {
                    goto found;
                }
                ++p;
            }
            while (i < (unsigned)(hd0.e - hd0.b));
            goto done;
            found:
            N2 *m = c_387[i];
            if (m)
            {
                do
                {
                    unsigned char v = (m->dir);
                    (m->dir) = v;
                    v = v & 0x80 ? ((v - (unsigned char)r) & 3) | 0x80 : (v + (unsigned char)r) & 3;
                    m = HNext(&hd0, m);
                }
                while (m != 0);
            }
        }
        done:
        ;
    }
    int x = m94, y = m98;
    switch (r)
    {
        case 3:
        {
            int t = -x;
            x = y;
            y = t;
            break;
        }
        case 1:
        {
            int t = -y;
            y = x;
            x = t;
            break;
        }
        case 2:
        x = -x;
        y = -y;
        break;
    }
    m98 = y;
    m94 = x;
    FUN_00609040(a9c, aa8, aac, r, 1);
    {
        long tmp[2];
        tmp[0] = -m18;
        tmp[1] = -m1c;
        FUN_00609040(ab8, ac4, tmp, r, 0);
    }
    if (r & 2)
    {
        int * a_388 = &m18;
        SwapI(a_388, &m20);
        int * a_96 = &m24;
        SwapI(&m1c, a_96);
        m18 = -m18;
        m1c = -m1c;
        m20 = -m20;
        m24 = -m24;
    }
    if (r & 1)
    {
        int o18 = m18, o24 = m24, o20 = m20;
        m1c = o18;
        m18 = -o24;
        m20 = -o18;
        m24 = o20;
    }
    me8 = (unsigned char)(((r << 1) + me8) & 7);
}
#pragma code_seg()
