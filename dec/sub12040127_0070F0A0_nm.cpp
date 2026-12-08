//@@block 0070F0A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Node {
  Node *next;
  char pad4[0x1c];
  unsigned cnt;
  unsigned char k24;
  char p25;
  unsigned char f26;
  unsigned char type;
  char p28[4];
  float m2c;
  int m30;
};
struct Rc { int x0, y0, x1, y1; };
struct Trip { V1 V1 V1 virtual Node **Nodes(); V1 virtual void GetRect(Rc *); };
struct Row { unsigned char *b; int e, c; };
struct Grid { V16 V4 V4 virtual Row **Rows(); };
struct PropObj { V1 V1 V1 virtual void *Holder(); };
struct PropMap { V4 V4 V1 V1 V1 virtual PropObj *Get(int, int, int); };
extern PropMap *DAT_00b43d8c;
unsigned FUN_005fe4f0(void *, unsigned, float);
struct Sim {
  char p0[0x44];
  Grid *m44;
  char p48[0x18c - 0x48];
  int rx0, ry0, rx1, ry1;
  char p19c[0x1cc - 0x19c];
  unsigned a[3];
  unsigned b[3];
  char p1e4[0x430 - 0x1e4];
  unsigned *m430;
  char p434[0x6ec - 0x434];
  float f6ec;
  unsigned n6f0;
  float f6f4;
  unsigned n6f8;
  char p6fc[0x93c - 0x6fc];
  int m93c;
  char p940[0xc54 - 0x940];
  float fc54;
  void FUN_0070f0a0(Trip *);
};
#pragma code_seg(".text$0070F0A0")
void Sim::FUN_0070f0a0(Trip *t)
{
    float total = 0.0f;
    int cnt = 0;
    bool flag = false;
    float cost;
    Node *n = (*t->Nodes())->next;
    Node *e = *t->Nodes();
    if (n == e)
        return;
    do
    {
        m93c++;
        if (n->type == 3)
        {
            n->f26 |= 8;
            unsigned c = n->cnt;
            cost = (float)c * n->m2c;
            total += cost;
            cnt += c;
            if (!(n->f26 & 2))
            {
                unsigned char k = n->k24;
                if (k < 3)
                {
                    a[k] += c;
                    b[n->k24] += n->cnt;
                    f6ec = (float)n->cnt * n->m2c + f6ec;
                    n6f0 = n6f0 + n->cnt;
                }
                else if (k == 3)
                {
                    f6f4 = cost + f6f4;
                    n6f8 = n6f8 + n->cnt;
                }
                if (n->m30 & 1) m430[0] += n->cnt;
                if (n->m30 & 2) m430[1] += n->cnt;
                if (n->m30 & 4) m430[2] += n->cnt;
                if (n->m30 & 8) m430[3] += n->cnt;
                if (n->m30 & 0x10) m430[4] += n->cnt;
                if (n->m30 & 0x20) m430[5] += n->cnt;
                if (n->m30 & 0x40) m430[6] += n->cnt;
                if (n->m30 & 0x80) m430[7] += n->cnt;
                if (n->m30 & 0x100) m430[8] += n->cnt;
            }
        }
        else if (n->type == 5)
        {
            n->f26 &= ~8;
            flag = true;
            unsigned c = n->cnt;
            total += (float)c * fc54;
            cnt += c;
            unsigned char k = n->k24;
            if (k < 3 && !(n->f26 & 2))
                a[k] += c;
            if (n->k24 == 3)
            {
                f6f4 = (float)n->cnt * fc54 + f6f4;
                n6f8 = n6f8 + n->cnt;
            }
        }
        else
        {
            n->f26 &= ~8;
        }
        n = n->next;
    }
    while (n != e);
    if (cnt == 0)
        return;
    cost = total / (float)cnt;
    Rc r;
    t->GetRect(&r);
    if (r.x0 >= rx0 && r.y0 >= ry0 && r.x0 <= rx1 && r.y0 <= ry1)
    {
        unsigned char v = 0;
        if (!flag)
        {
            cost = cost / fc54 * 255.0f + 12582912.0f;
            unsigned i = *(unsigned *)&cost - 0x4b400000;
            if (i > 0xff)
                i = 0xff;
            else if (i == 0)
                i = 1;
            v = (unsigned char)i;
        }
        Row **g = m44->Rows();
        for (int x = r.x0; x <= r.x1; ++x)
            for (int y = r.y0; y <= r.y1; y++)
                (*g)[x].b[y] = v;
        return;
    }
    for (int i = 0; i < 13; i++)
    {
        PropObj *p = DAT_00b43d8c->Get(i, r.x0, r.y0);
        if (p)
        {
            FUN_005fe4f0(p->Holder(), 0xca947077, cost);
            return;
        }
    }
}
#pragma code_seg()
// submitted: wave22-c; model claude-opus-5-5
// fixes-bug: best draft computes the type-5 f6f4/n6f8 updates into unused locals (asm 0x70F2C6-0x70F2D7 stores them to this+0x6F4/0x6F8)
// improves: 0070F0A0
