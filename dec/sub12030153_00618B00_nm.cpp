//@@block 00618B00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Al614 { char* cap; void FUN_00614380(void*, int); };
struct E12 { char x[12]; };
struct Z3 { int x, y, z; Z3() : x(0), y(0), z(0) {} };
struct Vec12 {
  E12* first; E12* last; E12* cap;
  __forceinline int size() { return last - first; }
  unsigned char FUN_00615970(Vec12*);
  void FUN_00616cc0(int, const Z3&);
};
struct Rep { unsigned short ref; short pad; Vec12 v; };
struct Tri {
  int type; unsigned short w4; unsigned short w6; char* first; char* last; char* cap; char pad[0x2c - 0x14];
  unsigned short ref;
  Tri* FUN_006156b0(int);
};
struct Q6 { short* first; short* last; short* cap; unsigned short ref; };
struct Item { Tri* tri; Q6* q; Rep* rep; };
struct IVec { void FUN_00615bb0(int); void FUN_00615e80(int); void FUN_00615dd0(int); };
struct ClipB {
  int mn[3]; int mx[3]; int f18; int f1c; IVec a; char ap[11]; IVec b; char bp[0x4c - 0x2d]; char flag; char z[3];
  char FUN_006183c0(int);
  int FUN_00618a70(E12*, short*, int);
  short FUN_00616da0(char**, Q6*);
  void FUN_006164e0();
  void FUN_00616430();
};
struct ClipA {
  int mn[3]; int mx[3]; int f18; int f1c; IVec a; char ap[11]; IVec b; char bp[0x4c - 0x2d]; char flag; char z[2];
  int FUN_006189e0(E12*, short*, int);
  short FUN_00616d20(char**, Q6*);
  void FUN_006162f0();
  void FUN_006163d0();
};
void* __cdecl FUN_00800e80(unsigned);
void __cdecl FUN_00800ec0(void*, unsigned);
int __cdecl FUN_00618500();
ClipA* __cdecl FUN_00618440();
void __cdecl FUN_005e5620(void*);
extern ClipB* DAT_00b45244;
extern ClipA* DAT_00b45240;
__forceinline const float& Max671(const float& a, float b) { return a < b ? b : a; }
__forceinline const float& Min671(const float& a, const float& b) { return b < a ? b : a; }
struct Vb618 { V4 V1 V1 V1 virtual void GetBox(float*); };
struct Prim618 { V1 V1 V1 virtual unsigned Count(); virtual Item* At(unsigned); char pad[0x1c]; };
struct M618 : Prim618, virtual Vb618 {
  char pad2[0x64 - 0x24]; float mx[3]; float mn[3];
  void Clip(float* pmin, float* pmax, char flag);
};
#pragma code_seg(".text$00618B00")
void M618::Clip(float* pmin, float* pmax, char flag)
{
    Q6 *m2;
    Vec12 *nv;
    short *qf;
    char *c_15;
    if (!pmin)
    {
        return;
    }
    float box[6];
    box[0] = 1.0f;
    box[1] = 1.0f;
    box[2] = 1.0f;
    box[3] = 0.0f;
    box[4] = 0.0f;
    box[5] = 0.0f;
    GetBox(box);
    if (flag)
    {
        if (box[1] >= pmin[1])
        {
            if (box[4] <= pmax[1])
            {
                return;
            }
        }
    }
    else
    {
        if (box[0] >= pmin[0] && box[2] >= pmin[2] && box[3] <= pmax[0])
        {
            if (box[5] <= pmax[2])
            {
                return;
            }
        }
    }
    unsigned cnt = Count();
    unsigned i = 0;
    while (i < cnt)
    {
        {
            Item* item = At(i);
            int size = item->rep->v.size();
            Rep* nr;
            Rep* r0 = (Rep*)FUN_00800e80(0x10);
            if (r0)
            {
                r0->ref = 0;
                r0->v.first = 0;
                r0->v.last = 0;
                r0->v.cap = 0;
                nr = r0;
            }
            else
            {
                nr = 0;
            }
            nv = &nr->v;
            nv->FUN_00615970(&item->rep->v);
            Q6* oq = item->q;
            Tri* ot = item->tri;
            Tri* nt;
            void* m1 = FUN_00800e80(0x30);
            nt = m1 ? ((Tri*)m1)->FUN_006156b0(ot->type) : 0;
            Q6* nq;
            m2 = (Q6*)FUN_00800e80(0x10);
            if (m2)
            {
                m2->first = 0;
                m2->last = 0;
                m2->cap = 0;
                m2->ref = 0;
                nq = m2;
            }
            else
            {
                nq = 0;
            }
            if (oq)
            {
                qf = oq->first;
            }
            else
            {
                qf = 0;
            }
            {
                int ty = ot->type;
                if ((unsigned)ty != 0x80004001 && ty != 2)
                {
                    if (ty == 10)
                    {
                        ClipB c;
                        c.FUN_006183c0(FUN_00618500());
                        c.mn[0] = ((int*)pmin)[0];
                        c.mn[1] = ((int*)pmin)[1];
                        c.mn[2] = ((int*)pmin)[2];
                        c.mx[0] = ((int*)pmax)[0];
                        c.mx[1] = ((int*)pmax)[1];
                        c.mx[2] = ((int*)pmax)[2];
                        c.flag = flag;
                        c.f18 = (int)ot->first;
                        c.f1c = ot->w4;
                        c.b.FUN_00615bb0(0xc);
                        c.a.FUN_00615e80(0xc);
                        if (nv->first != nv->last)
                        {
                            int e = c.FUN_00618a70(nv->first, qf, size);
                            nv->FUN_00616cc0(e, Z3());
                        }
                        nt->w6 = c.FUN_00616da0(&nt->first, nq);
                        if (DAT_00b45244)
                        {
                            c.FUN_006164e0();
                            FUN_005e5620(&c);
                        }
                        else
                        {
                            DAT_00b45244 = &c;
                            c.FUN_00616430();
                        }
                        c.FUN_006164e0();
                    }
                }
                else
                {
                    ClipA* c = FUN_00618440();
                    c->mn[0] = ((int*)pmin)[0];
                    c->mn[1] = ((int*)pmin)[1];
                    c->mn[2] = ((int*)pmin)[2];
                    c->mx[0] = ((int*)pmax)[0];
                    c->mx[1] = ((int*)pmax)[1];
                    c->mx[2] = ((int*)pmax)[2];
                    c->flag = flag;
                    c->f18 = (int)ot->first;
                    c->f1c = ot->w4;
                    c->b.FUN_00615bb0(0xc);
                    c->a.FUN_00615dd0(0xc);
                    if (nv->first != nv->last)
                    {
                        int e = c->FUN_006189e0(nv->first, qf, size);
                        nv->FUN_00616cc0(e, Z3());
                    }
                    nt->w6 = c->FUN_00616d20(&nt->first, nq);
                    if (DAT_00b45240)
                    {
                        c->FUN_006162f0();
                        FUN_005e5620(c);
                    }
                    else
                    {
                        DAT_00b45240 = c;
                        c->FUN_006163d0();
                    }
                }
            }
            {
                Tri* d = item->tri;
                if (nt != d)
                {
                    if (nt)
                    {
                        nt->ref++;
                    }
                    item->tri = nt;
                    if (d)
                    {
                        unsigned short rf = d->ref;
                        if (rf > 1)
                        {
                            d->ref = rf - 1;
                        }
                        else
                        {
                            char* f = d->first;
                            if (f != 0)
                            {
                                c_15 = d->cap;
                                ((Al614*)&d->cap)->FUN_00614380(f, c_15 - f);
                            }
                            FUN_00800ec0(d, 0x30);
                        }
                    }
                }
            }
            {
                Q6* d = (item->q);
                if (nq != d)
                {
                    nq->ref++;
                    Q6* c_1 = item->q;
                    item->q = nq;
                    if (d)
                    {
                        unsigned short rf = d->ref;
                        if (rf > 1)
                        {
                            d->ref = rf - 1;
                        }
                        else
                        {
                            short* f = d->first;
                            if (f)
                            {
                                ((Al614*)&d->cap)->FUN_00614380(f, d->cap - f);
                            }
                            FUN_00800ec0(d, 0x10);
                        }
                    }
                }
            }
            {
                Rep* d = item->rep;
                if (nr != d)
                {
                    if (nr)
                    {
                        nr->ref++;
                    }
                    item->rep = nr;
                    if (d)
                    {
                        unsigned short rf = d->ref;
                        if (rf > 1)
                        {
                            unsigned short c_32 = d->ref;
                            d->ref = rf - 1;
                        }
                        else
                        {
                            E12* f = d->v.first;
                            if (f)
                            {
                                ((Al614*)&d->v.cap)->FUN_00614380(f, d->v.cap - f);
                            }
                            FUN_00800ec0(d, 0x10);
                        }
                    }
                }
            }
        }
        i++;
    }
    int k = 0;
    if (k < 3)
    {
        do
        {
            float a = pmin[k];
            mx[k] = Max671(mx[k], a);
            float b = pmax[k];
            mn[k] = Min671(mn[k], b);
            k++;
        }
        while (k < 3);
    }
}
#pragma code_seg()
// submitted: wave12-c; model claude-opus-5-5
// fixes-bug: best draft uses volatile and passes an uninitialised Z3 (z_s1 / z) to the vector resize 0x616CC0; the original passes a zero-initialised temporary {0,0,0}
// improves: 00618B00
