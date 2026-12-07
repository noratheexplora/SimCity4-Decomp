//@@block 006E4680
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Var1_006E4680 { V64 V4 V4 V1 virtual int* S73(); V16 V4 V4 V4 V1 V1 V1 virtual int* S105(); V4 V1 virtual float* S111(); };
struct Prop1_006E4680 { V4 V1 virtual Var1_006E4680* GetValue(); };
struct Holder1_006E4680 { V4 V4 V1 virtual Prop1_006E4680* Get(unsigned); virtual void S10(unsigned, int, int, int); V1 V1 virtual void S13(unsigned, int, int); };
struct Occ1_006E4680 { V4 V1 V1 virtual Holder1_006E4680* Ph(); V1 virtual void Pos(float*); V1 virtual void Bounds(float*, float*); };
struct Map1_006E4680 { V4 V1 V1 V1 virtual short Get(int, int); V1 V1 virtual void C10(); virtual int Shift(); virtual int A(); virtual int B(); V4 V1 virtual void Conv(float, float, int*, int*); V4 virtual void* Ptr(); V1 virtual void Set(int, int, int); };
struct Grid1_006E4680 { V64 V16 V4 V4 V4 V1 V1 V1 virtual void Cell(float, float, int*, int*); };
struct City1_006E4680 { V64 V16 V4 V4 V4 V1 virtual int XSize(); virtual int ZSize(); };
struct Info1_006E4680 { int a; int type; int c; int d; int e; int f; int g; int h; };
struct Svc1_006E4680 { V16 V16 V16 V1 V1 V1 virtual char Query(Holder1_006E4680*, unsigned, Info1_006E4680*); V1 V1 V1 virtual void Add(Holder1_006E4680*, int); virtual void Rem(Holder1_006E4680*, int); };
struct LN1_006E4680 { LN1_006E4680* next; LN1_006E4680* prev; };
extern City1_006E4680* DAT_00b43cec_006E4680;
extern Svc1_006E4680* DAT_00b43d64_006E4680;
extern char DAT_00b4a598_006E4680;
extern "C" unsigned char FUN_005fd390_006E4680(Holder1_006E4680*, unsigned, char*);
extern "C" char FUN_005fd480_006E4680(Holder1_006E4680*, unsigned, int*);
extern "C" void FUN_005e4500_006E4680(void*, int, int, int, int, float, float, float);
extern "C" void FUN_005fe330_006E4680(Holder1_006E4680*, unsigned, int);
extern "C" void FUN_005fe3c0_006E4680(Holder1_006E4680*, unsigned, int);
extern "C" void FUN_005fe450_006E4680(Holder1_006E4680*, unsigned, int, int);
struct PollSim1_006E4680 {
  char pad0[0x18];
  Grid1_006E4680* grid;
  char pad1c[0x24];
  Map1_006E4680* maps[4];
  char pad50[0x18];
  void* l68;
  void* l6c;
  void* l70;
  LN1_006E4680* l74;
  char pad78[0x84];
  int mfc;
  char pad100[0x30];
  int m130;
  char pad134[0xd7];
  char m20b;
  char AddOr_006E4680(void*, Occ1_006E4680*, char);
  void DoOccupantChanged(Occ1_006E4680* occ, char added);
};
#pragma code_seg(".text$006E4680")
template<class T> __forceinline T Clamp6E_006E4680(T v, T lo, T hi) { if (v < lo) return lo; if (v > hi) return hi; return v; }
void PollSim1_006E4680::DoOccupantChanged(Occ1_006E4680* occ, char added)
{
    float mn[3];
    Holder1_006E4680* ph = occ->Ph();
    char flag = 0;
    if (FUN_005fd390_006E4680(ph, 0x29244db, &flag) && flag)
        return;
    Prop1_006E4680* p = ph->Get(0x27812851);
    if (p)
    {
        int* arr = p->GetValue()->S105();
        int* arr2 = (int*)&DAT_00b4a598_006E4680;
        Prop1_006E4680* p2 = ph->Get(0xaa5832f3);
        if (p2)
            arr2 = p2->GetValue()->S105();
        float pos[3];
        {
        int cx0, cz0, cx1, cz1;
        {
            float mx[3];
            occ->Bounds(mn, mx);
            grid->Cell(mn[0], mn[2], &cx0, &cz0);
            grid->Cell(mx[0], mx[2], &cx1, &cz1);
        }
        int xs = DAT_00b43cec_006E4680->XSize();
        int zs = DAT_00b43cec_006E4680->ZSize();
        cx0 = Clamp6E_006E4680(cx0, 0, xs - 1);
        cx1 = Clamp6E_006E4680(cx1, 0, xs - 1);
        cz0 = Clamp6E_006E4680(cz0, 0, zs - 1);
        cz1 = Clamp6E_006E4680(cz1, 0, zs - 1);
        int delta = added ? arr[2] : -arr[2];
        int sh = maps[2]->Shift();
        for (int x = cx0; x <= cx1; x++)
        {
            for (int z = cz0; z <= cz1; z++)
            {
                short cur = maps[2]->Get(x, z);
                int val = cur + delta;
                maps[2]->Set(x >> sh, z >> sh, val);
            }
        }
        }
        {
            float def[4];
            m20b = 1;
            occ->Pos(pos);
            float* radii = def;
            def[0] = 2.5f;
            def[1] = 1.5f;
            def[2] = 0.5f;
            def[3] = 4.0f;
            Prop1_006E4680* p3 = ph->Get(0x68ee9764);
            if (p3)
                radii = p3->GetValue()->S111();
            for (int i = 0; i < 4; i++)
            {
                if (radii[i] > 0.0f)
                {
                    int a = maps[i]->A();
                    int b = maps[i]->B();
                    int cx, cz;
                    maps[i]->Conv(pos[0], pos[2], &cx, &cz);
                    maps[i]->C10();
                    int q = added ? arr2[i] : -arr2[i];
                    int r = added ? arr[i] : -arr[i];
                    FUN_005e4500_006E4680(maps[i]->Ptr(), a, b, cx, cz, radii[i], (float)r, (float)q);
                }
            }
        }
    }
    if (ph->Get(0xc8ebd131))
    {
        AddOr_006E4680(&l68, occ, added);
        if (added)
        {
            ph->S10(0x28ecf510, 0, 1, 0);
            FUN_005fe330_006E4680(ph, 0x28ecf510, 0);
            ph->S10(0x8fcdb69, 0, 1, 0);
            FUN_005fe3c0_006E4680(ph, 0x8fcdb69, 0);
        }
    }
    if (ph->Get(0xa8ebcf0c))
    {
        AddOr_006E4680(&l6c, occ, added);
        if (added)
        {
            ph->S10(0xe8ecf641, 0, 1, 0);
            FUN_005fe330_006E4680(ph, 0xe8ecf641, 0);
            ph->S10(0xa8fcdba8, 0, 1, 0);
            FUN_005fe3c0_006E4680(ph, 0xa8fcdba8, 0);
        }
    }
    Prop1_006E4680* p4 = ph->Get(0x48ebd0b1);
    if (p4)
    {
        int val = *p4->GetValue()->S73();
        AddOr_006E4680(&l70, occ, added);
        if (added)
        {
            ph->S10(0x88ecf76c, 0, 1, 0);
            FUN_005fe330_006E4680(ph, 0x88ecf76c, 0);
            ph->S10(0x28fcdbb0, 0, 1, 0);
            FUN_005fe3c0_006E4680(ph, 0x28fcdbb0, 0);
            int old;
            if (FUN_005fd480_006E4680(ph, 0x27812852, &old))
            {
                ph->S10(0x8fd1613, 0, 1, 0);
                FUN_005fe3c0_006E4680(ph, 0x8fd1613, old);
                ph->S13(0x27812852, 0, 0);
            }
            m130 += val;
        }
        else
        {
            m130 -= val;
        }
        if (m130 < 0)
            m130 = 0;
    }
    if (ph->Get(0x88ed1059))
    {
        AddOr_006E4680(&l74, occ, added);
        LN1_006E4680* h = l74;
        int cnt = 0;
        for (LN1_006E4680* c = h->next; c != h; c = c->next)
            cnt++;
        mfc = cnt;
    }
    Svc1_006E4680* svc = DAT_00b43d64_006E4680;
    Info1_006E4680 info;
    info.h = 0;
    if (svc->Query(ph, 0xca58edc7, &info) && info.type == 0xa)
    {
        if (added)
            svc->Add(ph, info.g);
        else
            svc->Rem(ph, info.g);
        FUN_005fe450_006E4680(ph, 0x2a58d350, info.e, info.f);
    }
}
#pragma code_seg()
// submitted: wave20-b; model claude-opus-5-5
