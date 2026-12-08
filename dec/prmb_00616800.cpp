//@@block 00616800
typedef unsigned short u16;
typedef unsigned bool u8;
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct SLock { virtual void v0(); virtual void Lock(); virtual void Unlock(); };
struct SPool { virtual void v0(); virtual void Free(void* p); };
extern char DAT_00b62698;
extern SPool* DAT_00b6270c[9];
#define SLOCK ((SLock*)&DAT_00b62698)
void* FUN_00800e80(unsigned n);
void FUN_00800ec0(void* p, unsigned n);
extern "C" void* FUN_009eeb70(void* d, const void* s, unsigned n);
extern "C" void FUN_009f015b(void* p);
__forceinline const unsigned& SMax(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
__forceinline void SFreeRaw(void* p) {
  if (p) {
    unsigned k = ((u8*)p)[-1];
    if (k < 9) DAT_00b6270c[k]->Free((char*)p - 4);
    else FUN_009f015b((char*)p - 4);
  }
}
__forceinline void SDealloc(void* p) {
  if (p) {
    SLOCK->Lock();
    SFreeRaw(p);
    SLOCK->Unlock();
  }
}
struct SIdx {
  Z_prmz<u16 *> b; Z_prmz<u16 *> e; Z_prmz<u16 *> c; u16 rc;
  void Insert(u16* pos, unsigned n, const int* v);
};
struct STri { int a; unsigned u; unsigned w; };
struct STriVec { STri* b; STri* e; STri* c; void Assign(const STriVec* o); };
struct STris { u16 rc; STriVec v; };
struct SHead { char pad[6]; u16 vcount; };
struct SMesh { SHead* head; SIdx* idx; STris* tris; };
__forceinline void SIdxRelease(SIdx* p) {
  u16 rc = p->rc;
  if (rc > 1) { p->rc = rc - 1; return; }
  SDealloc(p->b);
  FUN_00800ec0(p, 0x10);
}
__forceinline void STrisRelease(STris* p) {
  u16 rc = p->rc;
  if (rc > 1) { p->rc = rc - 1; return; }
  SDealloc(p->v.b);
  FUN_00800ec0(p, 0x10);
}
__forceinline void SIdxResize(SIdx* s, unsigned n, u16* last, u16* end, int* zero) {
  unsigned sz = s->e - s->b;
  *zero = 0;
  if (n < sz) {
    u16* first = s->b + n;
    if (last != end) {
      unsigned len = (char*)end - (char*)last;
      first = (u16*)((char*)FUN_009eeb70(first, last, len) + len);
    }
    s->e = first;
  } else {
    s->Insert(s->e, n - sz, zero);
  }
}
struct SProc { void LightModel(void* a, int b); void ReleaseModel(); int _pad_prm[8]; };
extern void* DAT_00b43ddc;
struct SObj {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual unsigned Count();
  virtual SMesh* Mesh(unsigned i);
  char pad4[0x98];
  SProc proc;
  void Update(bool flag);
};
#pragma code_seg(".text$00616800")
void SObj::Update(bool flag)
{
    u16 *a_160;
    SIdx *c_4;
    unsigned cnt;
    unsigned i;
    SIdx* idx;
    STris* tr;
    SIdx** pidx;
    STris** ptr;
    unsigned n;
    unsigned nt;
    unsigned minv;
    unsigned maxv;
    unsigned vcnt;
    unsigned k;
    unsigned tmp;
    int zero;
    u16* s;
    u16* d;
    SIdx* oi;
    STris* ot;
    long sz;
    u16* bb;
    int q;
    SIdx* pi;
    STris* pt;
    if (flag)
    {
        int off;
        SMesh* mesh;
        cnt = Count();
        i = 0;
        if (cnt > 0)
        {
            do
            {
                mesh = Mesh(i);
                pi = (SIdx*)FUN_00800e80(0x10);
                if (pi)
                {
                    idx = pi;
                    pi->rc = 0;
                    pi->rc++;
                }
                else
                {
                    idx = 0;
                }
                SIdx* c_215 = *(SIdx* volatile*)&mesh->idx;
                pidx = &mesh->idx;
                if (mesh->idx)
                {
                    n = mesh->idx->e - mesh->idx->b;
                    a_160 = idx->e;
                    SIdxResize(idx, n, a_160, idx->e, &zero);
                    SIdx* c_249 = *(SIdx* volatile*)&mesh->idx;
                    s = c_249->b + n;
                    d = idx->b;
                    if ((int)n > 0)
                    {
                        do
                        {
                            *d++ = *--s;
                        }
                        while (--n);
                    }
                }
                nt = mesh->tris->v.e - mesh->tris->v.b;
                minv = 0x7fffffff;
                STris* volatile c_381 = *(STris* volatile*)&mesh->tris;
                ptr = &mesh->tris;
                pt = (STris*)FUN_00800e80(0x10);
                if (pt)
                {
                    pt->rc = 0;
                    tr = pt;
                    pt->v.c = 0;
                    STri* *ps_e = &pt->v.e;
                    pt->v.b = 0;
                    *ps_e = 0;
                    pt->rc++;
                }
                else
                {
                    tr = 0;
                    STris* c_88 = *(STris* volatile*)&tr;
                }
                maxv = 0;
                tr->v.Assign(&(*ptr)->v);
                if (*pidx)
                {
                    SIdx** c_38 = pidx;
                    vcnt = (*c_38)->e - (*c_38)->b;
                }
                else
                {
                    vcnt = mesh->head->vcount;
                }
                if (nt > 0)
                {
                    off = 0;
                    do
                    {
                        STri* t = (STri*)((char*)tr->v.b + off);
                        unsigned w = t->w;
                        tmp = t->u = vcnt - w - t->u;
                        minv = SMax(minv, tmp);
                        tmp += w;
                        off += 12;
                        maxv = SMax(maxv, tmp);
                    }
                    while (--k != 0);
                    k = nt;
                }
                if (*pidx == 0)
                {
                    if (minv <= maxv)
                    {
                        if (nt > 0)
                        {
                            off = 0;
                            do
                            {
                                off += 12;
                                ((STri*)((char*)tr->v.b + off))->u -= minv;
                            }
                            while (--nt);
                        }
                        n = maxv - minv;
                        bb = idx->b;
                        int* volatile a_151 = (int*)&tmp;
                        SIdxResize(idx, n, idx->e, idx->e, a_151);
                        sz = idx->e - bb;
                        q = 0;
                        while (q < sz)
                        {
                            bb[q] = (u16)maxv;
                            q++;
                            --maxv;
                        }
                    }
                }
                if ((void*)&tmp != (void*)pidx)
                {
                    if (idx != oi)
                    {
                        *pidx = idx;
                        SIdx * pm_idx = idx;
                        if (pm_idx)
                        {
                            {
                                pm_idx->rc++;
                            }
                        }
                        if (oi)
                        {
                            SIdxRelease(oi);
                        }
                    }
                    oi = *(*(SIdx** volatile*)&pidx);
                    c_4 = *(SIdx* volatile*)&oi;
                }
                if ((void*)&tmp != (void*)ptr)
                {
                    ot = *ptr;
                    if (tr != ot)
                    {
                        *ptr = tr;
                        if (tr)
                        {
                            tr->rc++;
                        }
                        if (ot)
                        {
                            STrisRelease(ot);
                        }
                    }
                }
                if (tr)
                {
                    STrisRelease(tr);
                }
                if (idx)
                {
                    SIdxRelease(idx);
                }
            }
            while (++i < cnt);
        }
    }
    SProc c_34 = proc;
    proc.LightModel(DAT_00b43ddc, flag);
    proc.ReleaseModel();
}
#pragma code_seg()
