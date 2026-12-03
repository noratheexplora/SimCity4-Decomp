//@@block 005BDB60
struct SeqStr_005BDB60 { char *b; char *e; int c; };
struct SeqE_005BDB60 { float lo; float hi; SeqStr_005BDB60 s; };
struct SeqD_005BDB60 { int p0, p4, p8; SeqE_005BDB60 *b; SeqE_005BDB60 *e; int p14; unsigned char flags;
  SeqE_005BDB60 *begin() const { return b; } SeqE_005BDB60 *end() const { return e; }
  unsigned size() const { return (unsigned)(end() - begin()); } };
struct VEff_005BDB60 {
  virtual void v0_005BDB60(); virtual void v4(); virtual void Release();
  virtual void Vc(int); virtual void V10(int); virtual char V14();
  virtual void v18_005BDB60(); virtual void V1c(void *); virtual void V20(void *);
};
struct VRm_005BDB60 { virtual void v0_005BDB60(); virtual void v4(); virtual void v8_005BDB60(); virtual void vc_005BDB60(); virtual void v10_005BDB60(); virtual void v14_005BDB60(); virtual void v18_005BDB60(); virtual char Load(char *, VEff_005BDB60 **); };
extern VRm_005BDB60 *DAT_00b43d1c_005BDB60;
struct VRng_005BDB60 { double FUN_00913761(double, double); };
extern VRng_005BDB60 DAT_00b22e58_005BDB60;
struct VSoft_005BDB60 { int b, e, c; void FUN_0059d7e0(VEff_005BDB60 **); };
struct cSeq_005BDB60 {
  virtual void v0_005BDB60();
  virtual void Stop_005BDB60(int);
  int p4, p8;
  SeqD_005BDB60 *d;
  char active;
  float elapsed;
  unsigned i;
  float next;
  char m20[0x38];
  char m58[0x38];
  int x90;
  int x94;
  VEff_005BDB60 *cur;
  VSoft_005BDB60 soft;
  void FUN_005bd9b0_005BDB60();
  void ApplyEffect(float dt);
};
#pragma code_seg(".text$005BDB60")
void cSeq_005BDB60::ApplyEffect(float dt)
{
    char a = active;
    if (!a)
    {
        FUN_005bd9b0_005BDB60();
        return;
    }
    float t;
    t = dt + elapsed;
    elapsed = t;
    if (t >= next)
    {
        if (next > 0.0f)
        {
            if (++i >= d->size())
            {
                if (d->flags & 1)
                {
                    i = 0;
                }
                else
                {
                    Stop_005BDB60(x94);
                    return;
                }
            }
            VEff_005BDB60 **pc = &cur;
            if (*pc && (*pc)->V14())
            {
                (*pc)->V10(x94);
                if (x94 == 0)
                {
                    soft.FUN_0059d7e0(pc);
                    FUN_005bd9b0_005BDB60();
                }
                VEff_005BDB60 *c = *pc;
                if (c)
                {
                    *pc = 0;
                    c->Release();
                }
            }
        }
        {
            SeqE_005BDB60 *e = &d->b[i];
            next += (float)DAT_00b22e58_005BDB60.FUN_00913761(e->lo, e->hi);
            SeqStr_005BDB60 *s = &d->b[i].s;
            if (s->b == s->e)
            {
                return;
            }
            VRm_005BDB60 *rm = DAT_00b43d1c_005BDB60;
            VEff_005BDB60 **pc = &cur;
            VEff_005BDB60 *c = *pc;
            if (c)
            {
                *pc = 0;
                c->Release();
            }
            char * a_3 = d->b[i].s.b;
            if (!rm->Load(a_3, pc))
            {
                return;
            }
            (*pc)->V20(m20);
            (*pc)->V1c(m58);
            (*pc)->Vc(x90);
        }
    }
}
#pragma code_seg()







