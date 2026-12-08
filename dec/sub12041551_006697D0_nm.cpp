typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define FLD(T,o) (*(T*)((char*)this+(o)))
struct W { virtual char QI(uint, void**); };
struct C1 {
  V1 V1 virtual void Release();
  V16 V16 V4 V1 V1 V1 virtual void A(int*, int*);
  V4 V1 V1 V1 virtual void B(int*);
  V64 V4 V1 virtual int C(int, int);
};
struct Ob { V1 V1 virtual void Release(); virtual int Val(); };
struct Pr { V1 V1 virtual void Release(); virtual uint Count(); virtual char At(uint, uint, Ob**); };
struct D { V4 virtual char GetProps(Pr**); V4 V4 V4 virtual char Set(int, int); };
struct Q { V1 V1 virtual void Release(); V4 virtual D* G7(); V1 virtual D* G9(); };
struct RM { V1 V1 V1 virtual char Get(void*, uint, void**, int, int); };
extern RM* DAT_00b43ca8;
struct EV { V16 V16 V1 V1 virtual W* Find(uint); V64 V16 V1 V16 V16 V1 V1 V1 V4 virtual void Refresh(int); void FUN_006697d0(); };
#pragma code_seg(".text$006697D0")
void EV::FUN_006697d0()
{
    Ob *o;
    W* w = Find(0x3a0f0f21);
    RM* rm = DAT_00b43ca8;
    Q* pA = 0;
    Q* pB = 0;
    char flag = 1;
    struct { int a; int b[4]; } tmp;
    tmp.a = -1;
    int idx = -1;
    if (!w)
    {
        return;
    }
    C1* c;
    if (w->QI(0xdaa6b9be, (void**)&c))
    {
        int* a_103 = &tmp.a;
        c->A(a_103, &idx);
        c->B(tmp.b);
        idx = c->C(0, idx);
        c->Release();
    }
    if (idx < 0)
    {
        return;
    }
    bool isX = FLD(int, 0xe8) == 0x5342861;
    char ok;
    RM* c_14 = rm;
    ok = isX ? c_14->Get((char*)this + 0xf0, 0x452160fb, (void**)&pA, 0, 0) : c_14->Get((char*)this + 0xf0, 0xa52160f5, (void**)&pB, 0, 0);
    if (ok)
    {
        D* d = isX ? pA->G9() : pB->G7();
        Pr* pr;
        if (d->GetProps(&pr))
        {
            if ((uint)idx < pr->Count())
            {
                if (pr->At(idx, 0x452160ec, &o))
                {
                    D* d2 = isX ? pA->G9() : pB->G7();
                    flag = d2->Set(o->Val(), 0);
                    o->Release();
                }
            }
            pr->Release();
        }
        if (pB)
        {
            pB->Release();
            pB = 0;
        }
        if (pA)
        {
            pA->Release();
            pA = 0;
        }
        if (!flag)
        {
            return;
        }
    }
    FLD(char, 0xfd) = 1;
    Refresh(1);
}
#pragma code_seg()
// submitted: draft1-a; model claude-opus-5-5
// fixes-bug: best draft releases pr before calling pr->Count/At and releases o before o->Val (original: Val, Set, o->Release, then pr->Release); also tmp is a 20-byte struct (frame 0x30)
// improves: 006697D0
