#include <set>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct ILot { V16 V1 V1 virtual float f18(); V1 V1 virtual void f21(int*, int*); virtual void f22(unsigned char*, unsigned char*); virtual int f23(); };
struct IBld { V4 V1 V1 V1 virtual void f7(unsigned*, unsigned*); virtual float f8(); virtual float f9(); V1 virtual unsigned char f11(); };
struct IZone { V4 V4 V4 virtual int f12(int, int); };
struct Stats { char p0[0x14]; int m14; int m18; char p1[0x28-0x1c]; int m28; char p2[0x6c-0x2c]; int m6c; };
struct Hold { char p0[0x30]; Stats* m30; };
struct Cand { int m0; int p4; int m8; int mc; int m10; unsigned char m14; unsigned char m15; char p16[0x3c-0x16]; int m3c; };
struct Vec { void FUN_007ebd30(Cand**); int b; int e; int c; };
extern "C" char FUN_00695340(int, int);
extern "C" Cand* FUN_00707d90();
extern "C" void FUN_00707320(Cand*);
inline bool OutOfRange_007097E0(float size, float mx, float mn) { return size < mn || size > mx; }
struct ILot; struct IBld;
typedef std::set<ILot*> LotSet; typedef std::set<IBld*> BldSet;
struct TD {
    char p0[0x3c]; IZone* m3c; char p1[0xcc-0x40]; LotSet mcc; BldSet md8; Vec me4; char p4[0x170-0xf0]; Hold* m170;
    int ListCandidateLots_Aggregation();
    void FUN_00705040(Cand*);
    char FUN_00708700(Cand*);
    int FUN_00706500(IBld*, Cand*, int);
};
#pragma code_seg(".text$007097E0")
int TD::ListCandidateLots_Aggregation()
{
    int result = 0;
    for (LotSet::iterator it = mcc.begin(); it != mcc.end(); ++it)
    {
                int x34;
                ILot* lot = *it;
                unsigned char a, c;
                int x30;
                lot->f22(&a, &c);
                int* a_413 = &x30;
                lot->f21(&x34, a_413);
                ILot* c_86 = lot;
                float size = c_86->f18();
                for (BldSet::iterator it2 = md8.begin(); it2 != md8.end(); ++it2)
                {
                        IBld* b = *it2;
                        unsigned sx, sy;
                        Cand* c2;
                        int* p8;
                        int* pc;
                        int d;
                        int stage;
                        int z;
                        b->f7(&sx, &sy);
                        if (a <= sx && c <= sy && (a != sx || c != sy))
                        {
                            stage = b->f11();
                            z = m3c->f12(x34, x30);
                            if (!FUN_00695340(stage, z))
                            {
                                m170->m30->m18++;
                                if (!(result >= 5))
                                {
                                    result = 5;
                                }
                            }
                            else
                            {
                                {
                                    float mn = b->f9();
                                    float mx = b->f8();
                                    if (size < mn || size > mx)
                                    {
                                        m170->m30->m28++;
                                        if (result < 5)
                                        {
                                            result = 5;
                                        }
                                        continue;
                                    }
                                }
                                {
                                    Cand* cand;
                                    c2 = FUN_00707d90();
                                    c2->m0 = 3;
                                    c2->m14 = (unsigned char)sx;
                                    c2->m15 = (unsigned char)sy;
                                    cand = c2;
                                    c2->m10 = c_86->f23();
                                    c_86->f21(&c2->m8, &c2->mc);
                                    FUN_00705040(c2);
                                    if (!(FUN_00708700(c2)) || FUN_00706500(b, c2, 0) != 0x1b)
                                    {
                                        FUN_00707320(c2);
                                        if (result < 5)
                                        {
                                            result = 5;
                                        }
                                    }
                                    else
                                    {
                                        me4.FUN_007ebd30(&cand);
                                        m170->m30->m6c++;
                                        result = 0x1b;
                                    }
                                    c2 = FUN_00707d90();
                                    c2->m0 = 3;
                                    c2->m14 = (unsigned char)sx;
                                    c2->m15 = (unsigned char)sy;
                                    cand = c2;
                                    c2->m10 = c_86->f23();
                                    pc = &c2->mc;
                                    p8 = &c2->m8;
                                    c_86->f21(p8, pc);
                                    d = sx - a;
                                    if (d > 0)
                                    {
                                        switch (c2->m10)
                                        {
                                            case 0:
                                            *p8 += d;
                                            break;
                                            case 1:
                                            *pc += d;
                                            break;
                                            case 2:
                                            *p8 -= d;
                                            break;
                                            case 3:
                                            *pc -= d;
                                            break;
                                        }
                                    }
                                    c2->m3c = -1;
                                    FUN_00705040(c2);
                                    if (FUN_00708700(c2) == 0 || FUN_00706500(b, c2, 0) != 0x1b)
                                    {
                                        FUN_00707320(c2);
                                        if (result < 5)
                                        {
                                            result = 5;
                                        }
                                    }
                                    else
                                    {
                                        me4.FUN_007ebd30(&cand);
                                        m170->m30->m6c++;
                                        result = 0x1b;
                                    }
                                }
                            }
                        }
                        else
                        {
                            m170->m30->m14++;
                            if (result < 5)
                            {
                                result = 5;
                            }
                        }
                }
    }
    return result;
}
#pragma code_seg()
// submitted: l2-a; model claude-fable-5-2
// improves: 007097E0
