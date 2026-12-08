//@@block 00644B20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V1 V1 V1 V4 V1 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct HN { HN* next; unsigned val; };
struct HS;
struct It { HN* cur; HS* ht; int _pad_prm[5]; };
struct HS {
  W_prmw<int> p0;
  HN** bb; HN** be; HN** bc;
  int count;
  void begin(It*);
  __forceinline HN* find(unsigned v) {
    HN* n = bb[v % (unsigned)(be - bb)];
    while (n) {
      if (n->val == v) break;
      n = n->next;
    }
    return n;
  }
};
struct Terr { V4 V4 V4 virtual float v30(unsigned); };
struct Occ { V16  V1 V1 V4 V1 virtual int v5c(); };
struct E12 { int a, b, c; };
struct VH { char GetHeight(unsigned, float*); };
struct Sat {
  char Shutdown();
  void Init(float, float);
  bool Solve();
  void AddVertexToSolve(unsigned, float);
  char InsertFixedVertex(unsigned, float);
  void InsertRangeConstraint(unsigned, float, float);
  void InsertPreferredValueConstraint(unsigned, float);
};
struct NetInfo {
  char p0[0x5c];
  float f5c, f60;
  char p64[0x8c - 0x64];
  float f8c;
  char p90[0x114 - 0x90];
};
extern NetInfo gNets[13];
struct CellInfo {
  int x, z;
  unsigned flags;
  Occ* occ;
  char p10[0x51 - 0x10];
  char b51, p52, b53, p54[2], b56, p57;
  float h[4];
  char p68[0xb8 - 0x68];
  long i_b8;
};
struct Tool {
  char p0[0x44];
  Terr* m44;
  char p48[0x98 - 0x48];
  E12* m98;
  char p9c[0xa4 - 0x9c];
  HS ma4;
  HS mb8;
  char pcc[0x1b0 - 0xcc];
  HS m1b0;
  CellInfo* GetCellInfo(unsigned);
  void InsertIntersectionConstraints(Sat*);
  void* GetSupportStructureInfo(int);
  char CanTilesBeSupportedOnTerrain(int net);
};
#pragma code_seg(".text$00644B20")
char Tool::CanTilesBeSupportedOnTerrain(int net)
{
    Sat* s = (Sat*)((char*)this + 0x188);
    NetInfo* info = &gNets[net];
    s->Shutdown();
    float a_51 = 3.4028234663852886e+38f;
    s->Init(-a_51, 3.4028234663852886e+38f);
    It it;
    ma4.begin((&it));
    HN* q;
    for (;;)
    {
        HN* c_327 = *(HN* volatile*)&it.cur;
        HN* n = c_327;
        if (!n)
        {
            HN** b = mb8.bb;
            if ((unsigned)(mb8.be - mb8.bb))
            {
                HN** fp_234 = b;
                unsigned i = 0;
                do
                {
                    if ((*fp_234))
                    {
                        q = (*fp_234);
                        goto found;
                    }
                    i++;
                    fp_234++;
                }
                while (i < (unsigned)(mb8.be - b));
            }
            InsertIntersectionConstraints(s);
        }
        HN* nn = n->next;
        unsigned a_302 = n->val;
        CellInfo* c = GetCellInfo(a_302);
        if (c && !c->b56)
        {
            float* pv = c->h;
            unsigned i = 0;
            do
            {
                int v = *(unsigned*)(pv + 20);
                float f10;
                float* a_145 = &f10;
                if (!((VH*)((char*)this + 0x124))->GetHeight(v, a_145))
                {
                    f10 = *pv;
                }
                float t = m44->v30(v);
                {
                    HN* f = m1b0.find(v);
                    if (!(f))
                    {
                        s->AddVertexToSolve(v, t);
                    }
                }
                {
                    HN** c_893 = *(HN** volatile*)&mb8.be;
                    HN* f = (*(HN** volatile*)&mb8.bb)[v % (unsigned)(c_893 - (*(HN** volatile*)&mb8.bb))];
                    HN* c_193 = *(HN**)&f;
                    if (c_193)
                    {
                        do
                        {
                            if (f->val == v)
                            {
                                goto fnd;
                            }
                            f = f->next;
                        }
                        while (f != 0);
                    }
                    nf:
                    if (c->b53)
                    {
                        if (c->b51)
                        {
                            goto next;
                            s->InsertFixedVertex(v, t);
                        }
                    }
                    fnd:
                    if (f == 0)
                    {
                        goto nf;
                    }
                    goto rest;
                    goto next;
                    Sat* c_2 = s;
                    c_2->InsertFixedVertex(v, t);
                }
                rest:
                {
                    float high = t + info->f5c;
                    float low = t - info->f60;
                    if (high > f10)
                    {
                        high = f10;
                    }
                    void* sup;
                    long idx = c->i_b8;
                    if (idx >= 0)
                    {
                        sup = GetSupportStructureInfo(m98[idx].a);
                    }
                    else
                    {
                        Occ* occ = c->occ;
                        if (!occ)
                        {
                            goto nosup;
                        }
                        int a_764 = occ->v5c();
                        sup = GetSupportStructureInfo(a_764);
                    }
                    if (sup != 0)
                    {
                        float m = f10 - info->f8c;
                        if (low < m)
                        {
                            low = m;
                        }
                        if (low > high)
                        {
                            return 0;
                        }
                        else
                        {
                            goto rng;
                        }
                    }
                    nosup:
                    if (!c->b53)
                    {
                        if (f10 > high)
                        {
                            return 0;
                        }
                        high = f10;
                        low = f10;
                    }
                    rng:
                    if (low == high)
                    {
                        s->InsertFixedVertex(v, high);
                    }
                    else
                    {
                        s->InsertRangeConstraint(v, low, high);
                        (*(Sat* volatile*)&s)->InsertPreferredValueConstraint(v, c->b53 ? t : f10);
                    }
                }
                next:
                pv++;
                ++i;
            }
            while (i < 4);
            n = it.cur;
        }
        if (nn)
        {
            HN* c_256 = *(HN**)&nn;
            (it.cur) = c_256;
        }
        else
        {
            HS* h = it.ht;
            HN** c_150 = *(HN** volatile*)&h->be;
            unsigned bk = n->val % (unsigned)(c_150 - h->bb);
            unsigned sz = (unsigned)(h->be - (*(HN***)&h->bb));
            HN* r = 0;
            do
            {
                if (++bk >= sz)
                {
                    break;
                }
                r = h->bb[bk];
            }
            while (!r);
            HN* *ps_cur = &it.cur;
            *ps_cur = r;
        }
    }
    found:
    if (q != 0)
    {
        do
        {
            unsigned key = q->val;
            HN* volatile f = m1b0.find(key);
            net = (int)(*(HN**)&f);
            if (!net)
            {
                float t = m44->v30(key);
                s->AddVertexToSolve(q->val, t);
                s->InsertFixedVertex(q->val, t);
            }
            HN* nn = q->next;
            if (nn != 0)
            {
                q = nn;
            }
            else
            {
                HN** c_84 = *(HN** volatile*)&mb8.be;
                unsigned bk = q->val % (unsigned)(c_84 - mb8.bb);
                net = (int)((unsigned)(mb8.be - (*(HN** volatile*)&mb8.bb)));
                HN* r = 0;
                do
                {
                    if (++bk >= net)
                    {
                        break;
                    }
                    r = (*(HN** volatile*)&mb8.bb)[bk];
                }
                while (!r);
                q = r;
            }
        }
        while (q != 0);
    }
    return s->Solve();
}
#pragma code_seg()
