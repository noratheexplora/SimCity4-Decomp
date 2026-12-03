//@@block 006E2610
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cIPH;
struct cIOcc { V4 V1 V1 virtual cIPH *GetPH(); };
struct UVec { unsigned *b, *e, *cap; void FillIns_00423320(unsigned *pos, unsigned n, const unsigned &x); };
char __cdecl FUN_005ff510(cIPH *ph, unsigned id, UVec *v);
void __cdecl FUN_005fe6b0(cIPH *ph, unsigned id, UVec *v);
void __cdecl FUN_0090cf63(void *p);
#pragma code_seg(".text$006E2610")
void __stdcall UpdatePoliceStationCrimeStats(cIOcc *occ, int kind)
{
    occ->GetPH();
    UVec v;
    v.b = 0; v.e = 0; v.cap = 0;
    if (!FUN_005ff510(occ->GetPH(), 0x8a70a0b9, &v)) {
        unsigned x = 0;
        unsigned sz = v.e - v.b;
        if (sz > 4) v.e = v.b + 4;
        else v.FillIns_00423320(v.e, 4 - sz, x);
        v.b[0] = 0;
        v.b[1] = 0;
        v.b[2] = 0;
        v.b[3] = 0;
    }
    switch (kind) {
    case 2:
        v.b[1] = v.b[3];
        v.b[0] = v.b[2];
        v.b[3] = 0;
        v.b[2] = 0;
        break;
    case 1:
        v.b[3]++;
    case 0:
        v.b[2]++;
    }
    FUN_005fe6b0(occ->GetPH(), 0x8a70a0b9, &v);
    if (v.b) FUN_0090cf63(v.b);
}
#pragma code_seg()
