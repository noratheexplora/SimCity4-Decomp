//@@block 00525130
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct UVec { unsigned *b; unsigned *e; };
struct Auto {
  virtual void v0(); virtual void AddRef(); virtual void Release();
  V16 V1 V1 virtual void Do(unsigned, float, Auto *, int);
  V4 V4 virtual char Can(unsigned);
};
struct Tgt {
  V4 V4 V1 virtual float Range();
  V4 V1 virtual char Flag(int);
  V1 V1 virtual UVec *Items(); virtual char Active();
};
struct Dim { V64 V16 V4 V4 V4 V1 virtual int Size(); };
extern Dim *DAT_00b43cec;
struct ARA { Auto *p; void FUN_005447b0(Auto *); void FUN_0054db10(ARA *); };
struct cCSM {
  char pad[0x9f4];
  Tgt *tgt;
  Auto **b;
  Auto **e;
  char pad2[0xa4c - 0xa00];
  ARA ar;
  char pad3[0xa84 - 0xa50];
  float t;
  Auto *FUN_00525100();
  void UpdatePursuit(float dt);
};
#pragma code_seg(".text$00525130")
void cCSM::UpdatePursuit(float dt)
{
    if (tgt == 0)
    {
        return;
    }
    ARA *pa = &ar;
    if (0 == pa->p || !tgt->Active())
    {
        return;
    }
    float v;
    v = dt + t;
    t = v;
    if (v >= 5000.0f)
    {
        t = 0.0f;
        Auto *who;
        {
            ARA a;
            a.p = 0;
            if (tgt->Flag(0x80))
                a.FUN_005447b0(FUN_00525100());
            else
                a.FUN_0054db10(pa);
            who = a.p;
        }
        if (who)
        {
            UVec *vec = tgt->Items();
            float r = tgt->Range();
            if (r < 16.0f)
                r = (float)(DAT_00b43cec->Size() << 4) * 0.5f;
            for (Auto **it = b; it != e; ++it)
            {
                Auto *o = *it;
                if (o)
                    o->AddRef();
                for (unsigned *u = vec->b; u != vec->e; ++u)
                {
                    if (o->Can(*u))
                        o->Do(*u, r, who, 1);
                }
                if (o)
                    o->Release();
            }
            who->Release();
        }
    }
}
#pragma code_seg()
