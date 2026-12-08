//@@block 00751780
struct HRect { int l, t, r, b; };
struct HNode { HNode *next; unsigned key; int val; };
struct HPair { unsigned key; int val; };
void *FUN_0090cf54(unsigned);
void FUN_00750600(char);
struct HSet { void FUN_008eba60(); void FUN_0045d460(unsigned *); int x[5]; };
struct HMap {
  int x0;
  HNode **b;
  HNode **e;
  int xc;
  unsigned cnt;
  void FUN_008eba60();
  void FUN_004f0940(unsigned);
  __forceinline int *ref(unsigned key)
  {
      HNode *n = b[key % (unsigned)(e - b)];
      for (; n; n = n->next)
      {
          if (n->key == key)
              break;
      }
      int *r;
      if (n == 0)
      {
          FUN_004f0940(cnt + 1);
          unsigned bk = key % (unsigned)(e - b);
          HNode *head = b[bk];
          HNode *p = (HNode *)FUN_0090cf54(0xc);
          p->next = 0;
          HPair *kv = (HPair *)&p->key;
          if (kv)
          {
              kv->key = key;
              kv->val = 0;
          }
          p->next = head;
          b[bk] = p;
          unsigned nc = cnt;
          ++nc;
          cnt = nc;
          r = &p->val;
      }
      else
      {
          r = &n->val;
      }
      return r;
  }
};
struct HSub { char p[0xc]; };
struct HCore { char p[0x43c]; char sel; };
struct HApp { char p[0xc]; HCore *core; };
extern HApp *DAT_00b43cc4;
extern char DAT_00b4bd8d;
struct cHM {
  char p0[0x8c];
  HSet s;
  HMap m;
  char pb4[0xc0 - 0xb4];
  int width;
  char F(HRect *rc, int val, char clear);
};
#pragma code_seg(".text$00751780")
char cHM::F(HRect *rc, int val, char clear)
{
    if (clear)
    {
        s.FUN_008eba60();
        m.FUN_008eba60();
        clear = DAT_00b43cc4->core->sel;
        if (clear != DAT_00b4bd8d)
            FUN_00750600(clear);
    }
    int x1 = rc->r;
    int x0 = rc->l;
    int y1 = rc->b;
    int y = rc->t;
    if (y <= y1)
    {
        do
        {
            int x = x0;
            if (x <= x1)
            {
                HMap *pm = &m;
                do
                {
                    unsigned k2 = width * y + x;
                    unsigned key = k2;
                    s.FUN_0045d460(&key);
                    *pm->ref(k2) = val;
                    ++x;
                }
                while (x <= x1);
            }
            ++y;
        }
        while (y <= y1);
    }
    return 1;
}
#pragma code_seg()


