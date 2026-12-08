//@@block 00616F60
struct V5 { float x, y, z; int d, e; };
__forceinline void Cpy(V5 *to, V5 *from) {
  to->x = from->x;
  to->y = from->y;
  to->z = from->z;
  to->d = from->d;
  to->e = from->e;
}
struct Ent { V5 *p; int fl; int idx; };
struct VV { V5 *b, *e, *c; void Ins(V5 *pos, V5 *val, char *tmp, int a, int b2); };
struct SV {
  unsigned short *b, *e, *c;
  void Ins(unsigned short *pos, unsigned short *val, char *tmp, int a, int b2);
};
__forceinline void PushS(SV *v, unsigned short *val, char *tmp) {
  if (v->e != v->c) {
    if (v->e) *v->e = *val;
    v->e += 1;
  } else {
    v->Ins(v->e, val, tmp, 1, 1);
  }
}
extern "C" V5 *FUN_00614170(V5 *, V5 *, V5 *, float);
struct TS_00616F60 {
  float minx, miny, minz, maxx, maxy, maxz;
  char *base;
  unsigned stride;
  VV vv;
  SV sv;
  V5 *Clip(V5 *out, unsigned fl, V5 *a, V5 *b);
  int Add(float, float, float);
  unsigned short Map(int);
  void FUN_00616f60(unsigned short *idx, unsigned *flags, int n);
};
#pragma code_seg(".text$00616F60")
void TS_00616F60::FUN_00616f60(unsigned short *idx, unsigned *flags, int n)
{
    int *pidx;
    char tmp;
    V5 tt[5];
    unsigned fb;
    unsigned short *p;
    V5 l40, l2c;
    unsigned short buf[0x18];
    Ent ents[16];
    V5 store[32];
    unsigned short *outp = buf;
    Ent *e = ents;
    int i = 0;
    V5 *r;
    if (n > 0)
    {
        V5 *vs = store;
        do
        {
            int last = n - 1;
            unsigned ia = idx[i];
            {
                V5 *pa = (V5 *)(this->base + ia * this->stride);
                V5 *pb = (V5 *)(this->base + idx[i == last ? 0 : i + 1] * this->stride);
                fb = flags[i == last ? 0 : i + 1] & 5;
                unsigned raw = flags[i];
                unsigned fa = raw & 5;
                if (fa == 0)
                {
                    e->fl = raw;
                    e->idx = ia;
                    e->p = pa;
                    if (fb == 0)
                    {
                        goto next;
                    }
                    r = this->Clip(&tt[0], fb, pb, pa);
                    goto copy;
                    e++;
                }
                if (0 == fb)
                {
                    r = this->Clip(&tt[1], fa, pa, pb);
                    goto add;
                    Cpy(vs, r);
                }
                if (fb & fa)
                {
                    goto next;
                }
                {
                    float t1 = (this->minx - pa->x) / (pb->x - pa->x);
                    float t2 = (this->maxx - pa->x) / (pb->x - pa->x);
                    if (t1 > t2)
                    {
                        float sw = t1;
                        t1 = t2;
                        t2 = sw;
                    }
                    r = FUN_00614170(&tt[2], pa, pb, t1);
                    Cpy(vs, r);
                    e->p = vs;
                    e++;
                    vs++;
                    float a_221 = vs->x;
                    e->fl = this->Add(a_221, vs->y, vs->z);
                    r = FUN_00614170(&tt[3], pa, pb, t2);
                    e->idx = -1;
                }
            }
            copy:
            Cpy(vs, r);
            e->p = vs;
            e->fl = this->Add(vs->x, vs->y, vs->z);
            vs++;
            add:
            e->idx = -1;
            e++;
            next:
            i++;
        }
        while (i < n);
    }
    n = e - ents;
    if (n >= 1)
    {
        i = 0;
        pidx = &ents[0].idx;
        do
        {
            int nx = (i == n - 1) ? 0 : i + 1;
            V5 *a = ((Ent *)(pidx - 2))->p;
            V5 *b = ents[nx].p;
            unsigned fnext = ents[nx].fl & 0xa;
            unsigned fcur = pidx[-1] & 0xa;
            if (fcur == 0)
            {
                if (pidx[0] >= 0)
                {
                    *outp++ = this->Map((unsigned short)pidx[0]);
                }
                else
                {
                    *outp++ = (unsigned short)(this->vv.e - (this->vv.b));
                    if (this->vv.c != this->vv.e)
                    {
                        this->vv.e += 1;
                        if (this->vv.e)
                        {
                            Cpy(this->vv.e, a);
                        }
                    }
                    else
                    {
                        this->vv.Ins(this->vv.e, a, (&tmp), 1, 1);
                    }
                }
                if (fnext != 0)
                {
                    idx = (unsigned short *)(*(V5 * volatile*)&b);
                    V5 * c_8 = *(V5 * volatile*)&b;
                    *outp++ = (unsigned short)(this->vv.e - this->vv.b);
                    r = this->Clip(&tt[4], fnext, c_8, a);
                    goto pushr;
                }
                else
                {
                    goto cont;
                }
            }
            if (fnext == 0)
            {
                *outp++ = (unsigned short)(this->vv.e - this->vv.b);
                r = this->Clip(&tt[0], fcur, a, b);
                pushr:
                if (this->vv.c != this->vv.e)
                {
                    if (!this->vv.e)
                    {
                        goto bump;
                    }
                    Cpy(this->vv.e, r);
                    goto bump;
                }
                this->vv.Ins(this->vv.e, r, &tmp, 1, 1);
                goto cont;
            }
            if (fnext & fcur)
            {
                goto cont;
            }
            {
                float t1 = (this->minz - a->z) / (b->z - a->z);
                {
                    float t2 = (this->maxz - a->z) / (b->z - a->z);
                    if (t1 > t2)
                    {
                        float sw = t1;
                        t1 = t2;
                        t2 = sw;
                    }
                    *outp++ = (unsigned short)(this->vv.e - this->vv.b);
                    r = FUN_00614170(&tt[1], a, b, t1);
                    Cpy(&l2c, r);
                    if (this->vv.c != this->vv.e)
                    {
                        goto bump;
                        if (this->vv.e)
                        {
                            V5 * a_160 = this->vv.e;
                            Cpy(a_160, &l40);
                        }
                    }
                    if (this->vv.c != this->vv.e)
                    {
                        if (this->vv.e)
                        {
                            Cpy(this->vv.e, &l2c);
                        }
                        this->vv.e += 1;
                    }
                    else
                    {
                        this->vv.Ins(this->vv.e, &l2c, &tmp, 1, 1);
                    }
                    *outp++ = (unsigned short)(this->vv.e - this->vv.b);
                    r = FUN_00614170(&tt[2], a, b, t2);
                }
                this->vv.Ins(this->vv.e, &l40, &tmp, 1, 1);
                goto cont;
                Cpy(&l40, r);
            }
            bump:
            this->vv.e += 1;
            cont:
            i++;
            pidx += 3;
        }
        while (i < n);
    }
    if (outp > buf + 1)
    {
        {
            p = buf + 2;
            do
            {
                p += 1;
                PushS((&this->sv), &buf[0], &tmp);
                PushS((&this->sv), p - 1, &tmp);
                PushS((&this->sv), p, &tmp);
            }
            while (p < outp);
        }
    }
}
#pragma code_seg()
