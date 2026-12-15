//@@block 004691F0
typedef unsigned long uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Occ {
  virtual bool QI(uint id, void* out); V1 virtual void Release(); V1
  virtual int Get4(); V1 V1 virtual uint GetType();
  V16 V4 V4
  virtual bool Test(int f);
  virtual bool Can();
};
struct Bld {
  virtual bool QI(uint id, void* out); V1 virtual void Release(); V1
  virtual int Count(); V1
  virtual void Set6(int v);
  virtual Occ* At(int i); V1 V1
  virtual __int64 Cost();
};
struct Obj { int x; Occ occ; };
struct Net { V4 V4 V1 V1 virtual __int64 Cost(Obj* o, bool a); };
struct Flora { V16 V4 V1 V1 virtual __int64 Cost(Occ* o, int a); };
struct Mgr20 { V16 V16 V16 V4 V1 virtual Net* GetNet(); V4 V1 virtual Flora* GetFlora(); };
struct Mgr28 { V16 V4 V1 virtual bool Remove(Occ* o, int a, int b); };
struct Lot { V1 V1 virtual void Release(); V16 V16 V16 V4 V4 V4 virtual __int64 Cost(); };
struct Ref { Occ* p; Ref(Occ* o); ~Ref() { if (p) p->Release(); } };
struct RefVec { Occ** b; Occ** e; Occ** c; RefVec() : b(0), e(0), c(0) {} ~RefVec(); void push_back(const Ref& r); };
struct OccList { void Add(Occ** o); };
struct Pair_4691F0 { int a, b; };
struct OccSet { int a, b, c; OccSet(); ~OccSet(); Pair_4691F0 insert(const Ref& r); };
struct Svc { V16 V4 V4 V4 V1 virtual bool Remove(Occ* o); };
extern Svc* DAT_00b43d10;
struct Demolition {
  char p0[0x20]; Mgr20* m20; int p24; Mgr28* m28;
  unsigned FUN_00466c50(uint id, Occ* o, int a);
  void FUN_004681a0(OccSet* s);
  bool FUN_004691f0(bool doIt, Occ* occ, int a3, uint flags, __int64* out, bool b6, OccList* a7);
};
#pragma code_seg(".text$004691F0")
bool Demolition::FUN_004691f0(bool doIt, Occ* occ, int a3, uint flags, __int64* out, bool b6, OccList* a7)
{
    __int64 cost = 0;
    bool ok = false;
    if (occ->Test(0x40) && (flags & 0x100))
        return false;
    switch (occ->GetType())
    {
    case 0x2890d4de:
    {
        Bld* bld;
        if (occ->QI(0xa8c86142, &bld))
        {
            cost = bld->Cost();
            ok = true;
            if (doIt)
            {
                RefVec vec;
                int n = bld->Count();
                for (int i = 0; i < n; i++)
                {
                    Ref r(bld->At(i));
                    vec.push_back(r);
                }
                Occ** items = vec.b;
                FUN_00466c50(0xaa7a014d, occ, 0);
                ok = m28->Remove(occ, 0, 0);
                if (ok)
                {
                    bld->Set6(1);
                    occ->Get4();
                    for (int j = 0; j < n; j++)
                    {
                        if (items[j]->Get4() == 0)
                        {
                            Occ* q = 0;
                            if (items[j]->QI(0x26bb767e, &q))
                            {
                                if (a7)
                                    a7->Add(&q);
                                else
                                    q->Release();
                            }
                        }
                    }
                }
            }
            bld->Release();
        }
        break;
    }
    case 0x278128a0:
    {
        Net* net = m20->GetNet();
        if (net)
        {
            cost = net->Cost((Obj*)((char*)occ - 4), true);
            ok = true;
        }
        break;
    }
    case 0x096e763c:
        cost = 0;
        ok = true;
        if (doIt)
            ok = m28->Remove(occ, 1, 0);
        break;
    case 0x68fd0c69:
        cost = 0;
        ok = true;
        if (doIt && occ->Test(1))
            ok = m28->Remove(occ, 1, 0);
        break;
    case 0xc772bf98:
    {
        Lot* lot;
        if (occ->QI(0xa821ef94, &lot))
        {
            cost = lot->Cost();
            ok = true;
            if (doIt && !b6 && (ok & occ->Can()))
            {
                OccSet s;
                Ref r(occ);
                s.insert(r);
                FUN_004681a0(&s);
            }
            lot->Release();
        }
        break;
    }
    case 0xa823821e:
    {
        Svc* svc = DAT_00b43d10;
        if (svc)
        {
            cost = 0;
            ok = true;
            if (doIt)
            {
                ok = svc->Remove(occ);
                if (ok)
                    occ->Get4();
            }
        }
        break;
    }
    case 0x74758926:
    {
        Flora* fl = m20->GetFlora();
        if (fl)
        {
            Obj* o = (Obj*)((char*)occ - 4);
            cost = fl->Cost(o ? &o->occ : 0, 0);
            ok = true;
            if (doIt)
                m28->Remove(o ? &o->occ : 0, 1, 0);
        }
        break;
    }
    }
    if (out)
        *out = cost;
    return ok;
}
// submitted: wave22-a; model claude-opus-5-5
// fixes-bug: best draft's switch falls through (case 0x2890d4de into 0x278128a0, 0x096e763c into 0xc772bf98) and has dead code after break; param 6 is a bool (tested in the lot case) and the Bld QI out pointer is a local that reuses its slot
// improves: 004691F0
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: lot case called Lot::Cost through vtable slot 66 (+0x108); the original calls slot 63 (+0xfc): three extra placeholder slots in struct Lot
// improves: 004691F0
