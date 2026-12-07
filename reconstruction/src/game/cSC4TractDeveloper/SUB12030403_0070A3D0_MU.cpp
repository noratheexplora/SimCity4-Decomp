//@@block 0070A3D0
#include <vector>
#include <set>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Obj24_0070A3D0 { V4 V4 V1 V1 V1 virtual unsigned char f2c(); };
struct Lot_0070A3D0 {
    V4 V4 V1 virtual Obj24_0070A3D0* f24();
    V4 V4 V1 V1 V1 virtual void f54(int*, int*); virtual void f58(char*, char*); virtual int f5c();
    V4 V1 V1 V1 virtual int f7c();
    V1 virtual int f84();
    V4 V1 V1 V1 virtual int fa4();
    V4 virtual int fb8(int);
    V1 V1 V1 virtual short fc8(int, int);
    V1 virtual short fd0(int, int);
};
struct Sim_0070A3D0 {
    V4 V1 virtual int f14(); virtual int f18(); V1 virtual int f20();
    V4 V4 V4 virtual unsigned char f54(); virtual unsigned char f58();
};
struct Bld_0070A3D0 { V16 V1 V1 V1 virtual unsigned char f4c(); virtual unsigned char f50(); };
struct IPair_0070A3D0 { int a; int b; };
struct City_0070A3D0 {
    V16 V16 V1 virtual Bld_0070A3D0* f84(int, int);
    V4 V1 virtual IPair_0070A3D0* f9c(int);
    V4 V4 V4 V1 V1 virtual char fd8(); virtual char fdc(); virtual char fe0();
};
struct Chk8_0070A3D0 { V4 V1 V1 V1 virtual unsigned char f1c(int, int); };
struct Chk16_0070A3D0 { V4 V1 V1 V1 virtual short f1c(int, int); };
struct Sys34_0070A3D0 { V16 V16 V1 V1 V1 virtual Chk8_0070A3D0* f8c(); };
struct Sys30_0070A3D0 { V4 V4 V1 V1 V1 virtual char f2c(int, int); };
struct Mgr78_0070A3D0 { V4 V1 virtual Chk8_0070A3D0* f14(); };
struct Mgr60_0070A3D0 { V4 V4 V4 V1 V1 virtual Chk16_0070A3D0* f38(); };
struct Sys28_0070A3D0 { V4 V4 virtual void f20(Lot_0070A3D0*, int); virtual void f24(Lot_0070A3D0*, int); };
struct Cnt { int a0; int a4; char p8[0x34]; int a3c; char p40[0x1c]; int a5c; int a60; int a64; int a68; int a6c; };
struct Stats_0070A3D0 { char p0[0xc]; Cnt* c; };
struct Cand_0070A3D0 { int a0; Lot_0070A3D0* lot; int x; int z; int v10; char b14; char b15; char p16[0x12]; int a28; };
typedef std::vector<Cand_0070A3D0*> PVec_0070A3D0;
struct Node_0070A3D0 { int c0; Node_0070A3D0* parent; Node_0070A3D0* left; Node_0070A3D0* right; Lot_0070A3D0* val; };
extern "C" int FUN_006b3890_0070A3D0(int);
Cand_0070A3D0* FUN_00707d90_0070A3D0();
void FUN_00709520_0070A3D0(Cand_0070A3D0**, Cand_0070A3D0**, void*);
void FUN_00707370_0070A3D0(PVec_0070A3D0*);
extern char FUN_00704770_0070A3D0;
struct CandBase_0070A3D0;
extern std::vector<CandBase_0070A3D0*> DAT_00b4afcc_0070A3D0;
extern Mgr78_0070A3D0* DAT_00b43d78_0070A3D0;
extern Mgr60_0070A3D0* DAT_00b43d60_0070A3D0;
struct Dev_0070A3D0 {
    char p0[0x1c]; City_0070A3D0* city; char p20[8]; Sys28_0070A3D0* a28; char p2c[4]; Sys30_0070A3D0* a30; Sys34_0070A3D0* a34;
    char p38[0xc]; float f44; float f48; char p4c[0x20]; char b6c; char p6d[0x13]; Sim_0070A3D0* sim;
    char p84[0x34]; int b8; int bc; int c0; char pc4[8]; std::set<Lot_0070A3D0*> lots; char pd8[0xc]; PVec_0070A3D0 vec;
    char pf0[0x80]; Stats_0070A3D0* st;
    int FUN_00707a60_0070A3D0(Lot_0070A3D0*, int);
    void FUN_007055b0_0070A3D0(Cand_0070A3D0*);
    void FUN_00705750_0070A3D0();
    int FUN_0070a3d0();
};
#pragma code_seg(".text$0070A3D0")
int Dev_0070A3D0::FUN_0070a3d0()
{
    int zt = sim->f14();
    int zd = sim->f18();
    int base = c0;
    int total = 0;
    int lim1 = (int)((float)(b8 - base) * f44);
    int lim2 = (int)((float)(bc - base) * f48);
    int result = 1;
    for (std::set<Lot_0070A3D0*>::iterator it = lots.begin(); it != lots.end(); ++it)
    {
            Lot_0070A3D0* lot = *it;
            int state = lot->f84();
            int level = lot->fa4();
            int p = lot->fb8(0);
            int cap;
            if (p)
            {
                cap = city->f9c(p)->b;
            }
            else
            {
                cap = 0;
            }
            int want = sim->f20();
            if (state == 4 || (b6c && state == 3 && level < want && want <= cap))
            {
                if (FUN_006b3890_0070A3D0(lot->f7c()) == zt)
                {
                    int r;
                    if (lot->fc8(sim->f18(), 1) == 0)
                    {
                        r = 0xf;
                        st->c->a3c++;
                    }
                    else
                    {
                        r = FUN_00707a60_0070A3D0(lot, 0);
                        if (r == 0x1b || r == 0x12)
                        {
                            goto cand;
                        }
                    }
                    if (r > result)
                    {
                        result = r;
                    }
                    continue;
                    cand:
                    {
                        Cand_0070A3D0* c = FUN_00707d90_0070A3D0();
                        c->a0 = 1;
                        c->lot = lot;
                        {
                            Cand_0070A3D0* cr = c;
                            lot->f54(&c->x, &c->z);
                            lot->f58(&c->b14, &c->b15);
                            c->v10 = lot->f5c();
                            FUN_007055b0_0070A3D0(c);
                            if (c->a28 == 0)
                            {
                                int v = (unsigned short)lot->fd0(zd, 1);
                                c->a28 = v;
                                if (v == 0 && state == 3)
                                {
                                    c->a28 = (unsigned short)lot->fc8(zd, 1);
                                }
                            }
                            char ok = c->a28 > 0;
                            if (ok && !city->fe0())
                            {
                                Obj24_0070A3D0* o = lot->f24();
                                if (o)
                                {
                                    unsigned char cur = o->f2c();
                                    IPair_0070A3D0* pr = city->f9c(lot->fb8(0));
                                    Bld_0070A3D0* b = city->f84(pr->a, pr->b);
                                    int x = c->x;
                                    int z = c->z;
                                    if (cur > b->f4c() && !city->fdc())
                                    {
                                        if (a34->f8c()->f1c(x, z) < 2)
                                        {
                                            st->c->a68++;
                                            if (result < 0x1a)
                                            {
                                                result = 0x1a;
                                            }
                                            ok = 0;
                                        }
                                    }
                                    if (cur > b->f50() && !city->fd8())
                                    {
                                        if (!a30->f2c(x, z))
                                        {
                                            st->c->a64++;
                                            if (result < 0x19)
                                            {
                                                result = 0x19;
                                            }
                                            ok = 0;
                                        }
                                    }
                                    if (cur > sim->f54())
                                    {
                                        if (!DAT_00b43d78_0070A3D0->f14()->f1c(x, z))
                                        {
                                            st->c->a5c++;
                                            if (result < 0x17)
                                            {
                                                result = 0x17;
                                            }
                                            ok = 0;
                                        }
                                    }
                                    if (cur > sim->f58())
                                    {
                                        if (!DAT_00b43d60_0070A3D0->f38()->f1c(x, z))
                                        {
                                            st->c->a60++;
                                            if (result < 0x18)
                                            {
                                                result = 0x18;
                                            }
                                            goto reject;
                                        }
                                    }
                                }
                            }
                            if (ok)
                            {
                                vec.push_back(c);
                                total += c->a28;
                            }
                            else
                            {
                            reject:
                                DAT_00b4afcc_0070A3D0.push_back((CandBase_0070A3D0*)c);
                            }
                        }
                    }
                }
            }
    }
    if (!vec.empty())
    {
        if (total > lim1)
        {
            FUN_00705750_0070A3D0();
            if (!vec.empty())
            {
                FUN_00709520_0070A3D0(vec.begin(), vec.end(), &FUN_00704770_0070A3D0);
            }
            Cand_0070A3D0** i = vec.begin();
            int sum = 0;
            if (i != vec.end())
            {
                do
                {
                    Cand_0070A3D0* c = *i;
                    Lot_0070A3D0* lot = c->lot;
                    if (lot->f84() == 3)
                    {
                        a28->f20(lot, 5);
                    }
                    a28->f24(lot, zd);
                    c0 += c->a28;
                    sum += c->a28;
                    if (sum > lim2)
                    {
                        break;
                    }
                    i++;
                }
                while (i != vec.end());
            }
            FUN_00707370_0070A3D0(&vec);
            st->c->a6c++;
            return 0x1b;
        }
        FUN_00707370_0070A3D0(&vec);
    }
    if (result == 1)
    {
        st->c->a4++;
    }
    return result;
}
// submitted: wave16-b; model claude-opus-5-5
