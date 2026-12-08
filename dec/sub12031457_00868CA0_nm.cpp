// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
//@@block 00868CA0
typedef unsigned int uint; typedef unsigned short ushort; typedef unsigned char uchar;
struct SndPrm { int vol; int tm; int v8; int az; int dist; int fx; int idx; int state; int lp; int hp; int dry; };
struct SndList { int* arr; short cnt; };
struct SndB8 { char p0[0xc]; short mC; char pE[6]; short m14; };
struct SndHdr { char p0[2]; signed char ver; char p3[0x2d]; int* m30; };
struct SndBank { int m0; int m4; SndB8* m8; SndList* mC; SndHdr* m10; };
struct SndPlayer {
    SndBank* bank; int m4; int m8; SndPrm* prm;
    int m10; int m14; int m18; int m1c;
    char p20[0xc];
    ushort m2c; uchar m2e; char p2f;
    ushort m30; ushort m32; ushort m34; short m36;
    union { ushort m38; struct { char m38lo; char m39; }; };
    union { ushort m3a; struct { char m3alo; char m3b; }; };
    ushort m3c; ushort m3e;
    union { ushort m40; struct { char m40lo; signed char m41; }; };
};
struct SndDef { char vol; char p1[3]; char dry; char fx; char p6[2]; short az; short dist; ushort pitch; ushort tm; int u10; ushort lp; ushort hp; };
struct SndVoice { char p0[0x18]; short az; short dist; ushort rate; char p1e[0x16]; int vol; char p38[0xd]; char vol8; char p46[0xf]; char fx;
    char p56[8]; ushort tm; char p60[0x1e]; ushort pitch; };
extern SndVoice* DAT_00b50ae4;
extern signed char DAT_00b50a79;
int FUN_0086daf0(SndDef* d);
int FUN_00868c90(uint patch);
int FUN_0086da80(int a, int patch, SndDef* d);
int FUN_00867cd0(int h);
int FUN_0086c810(int h);
int FUN_0086d9a0(int h);
int FUN_0086d970(int v);
__int64 FUN_0086d8d0(int a, int b);
int FUN_0086d940(__int64 a, uint b);
int FUN_00867d30(int v);
void FUN_00867b50(int v);
void FUN_0086d890(int v);
void FUN_0086d840(int a, int v);
int FUN_0086d800(int v, int a);
void FUN_0086d7d0(int v, uint x);
void FUN_0086d7a0(int v, uint x);
int FUN_0086d760(int v, uint x);
int FUN_0086d6e0(int h, int x);
__forceinline int clamp86(int v, int lo, int hi)
{
    if (v < lo)
        v = lo;
    else if (v > hi)
        v = hi;
    return v;
}
#pragma code_seg(".text$00868CA0")
void FUN_00868ca0(SndPlayer* p)
{
    SndBank* bank = p->bank;
    SndPrm* prm = p->prm;
    SndDef def;
    if (p->m2e != prm->state)
    {
        if (1 == prm->state)
        {
            if (p->m2e == 0)
            {
                {
                    int i = prm->idx;
                    SndList* l = bank->mC;
                    if (i >= l->cnt)
                    {
                        i = l->cnt - 1;
                    }
                    p->m2c = (ushort)l->arr[i];
                }
                FUN_0086daf0(&def);
                prm = p->prm;
                int c = clamp86(prm->vol, 0, 0xffff);
                p->m30 = (ushort)c;
                def.pitch = (ushort)c;
                c = clamp86(prm->v8, 0, 0x7fff);
                p->m38 = (ushort)c;
                def.vol = p->m39;
                def.az = p->m34 = (ushort)prm->az;
                c = clamp86(prm->dist, -0x4000, 0x3fff);
                p->m36 = (short)c;
                def.dist = (short)c;
                c = clamp86(prm->fx, 0, 0x7fff);
                p->m3a = (ushort)c;
                def.fx = p->m3b;
                c = clamp86(prm->lp, 0, 0xffff);
                p->m3c = (ushort)c;
                def.lp = (ushort)c;
                c = clamp86(prm->hp, 0, 0xffff);
                p->m3e = (ushort)c;
                def.hp = (ushort)c;
                c = clamp86(prm->tm, 0, 0xffff);
                p->m32 = (ushort)c;
                def.tm = (ushort)c;
                if (bank->m10->ver >= 9)
                {
                    p->m40 = (ushort)clamp86(prm->dry, 0, 0x7fff);
                    def.dry = p->m41;
                }
                int h = FUN_0086da80(*bank->m10->m30, FUN_00868c90(p->m2c), &def);
                p->m1c = h;
                p->m18 = 0;
                if (0 > h)
                {
                    p->m10 = 0;
                    p->m14 = 0;
                }
                else
                {
                    p->m10 = 1;
                    p->m14 = 0x7fffffff;
                }
            }
        }
        else
        {
            if (prm->state == 2)
            {
                if (p->m2e != 1)
                {
                    prm->state = 0;
                }
            }
            else
            {
                if (prm->state == 0)
                {
                    FUN_00867cd0(p->m1c);
                    p->m1c = -1;
                    p->m18 = 0;
                    p->m10 = 0;
                    p->m14 = 0;
                }
            }
        }
        p->m2e = (uchar)p->prm->state;
    }
    if (p->m2e == 1)
    {
        int v = FUN_0086c810(p->m1c);
        if (v < 0)
        {
            p->m10 = 0;
            p->m14 = 0;
            p->m18 = 0;
            return;
        }
        {
            SndVoice* vo = &DAT_00b50ae4[v];
            if (bank->m8->mC > 0)
            {
                p->m14 = FUN_0086d9a0(p->m1c) * 10;
                if (p->m14 < 0)
                {
                    p->m14 = 0x7fffffff;
                }
            }
            if (bank->m8->m14 > 0)
            {
                int f = FUN_0086d970(v);
                p->m18 = f;
                if (f > 2000000)
                {
                    __int64 t = FUN_0086d8d0(f, 1000);
                    p->m18 = FUN_0086d940(t, vo->rate);
                }
                else
                {
                    if (f >= 0)
                    {
                        p->m18 = f * 1000 / (int)vo->rate;
                    }
                    else
                    {
                        p->m18 = 0;
                    }
                }
            }
            {
                int c;
                if (p->prm->vol != p->m30)
                {
                    c = clamp86(p->prm->vol, 0, 0xffff);
                    p->m30 = (ushort)c;
                    vo->pitch = (ushort)c;
                    FUN_00867d30(v);
                }
                if (!(p->prm->v8 == p->m38))
                {
                    c = clamp86(p->prm->v8, 0, 0x7fff);
                    p->m38 = (ushort)c;
                    vo->vol = (uint)(ushort)c << 8;
                    vo->vol8 = (char)((int)(p->m38 * DAT_00b50a79) / 0x7fff);
                    FUN_00867b50(v);
                }
                if (p->prm->az != p->m34 || p->prm->dist != p->m36)
                {
                    p->m34 = (ushort)p->prm->az;
                    p->m36 = (short)clamp86(p->prm->dist, -0x4000, 0x3fff);
                    vo->az = p->m34;
                    vo->dist = p->m36;
                    FUN_0086d890(v);
                }
                if (p->prm->fx != p->m3a)
                {
                    p->m3a = (ushort)clamp86(p->prm->fx, 0, 0x7fff);
                    vo->fx = p->m3b;
                    FUN_0086d840(0, v);
                    FUN_0086d800(v, 0);
                }
                if (p->prm->lp != p->m3c)
                {
                    c = clamp86(p->prm->lp, 0, 0xffff);
                    p->m3c = (ushort)c;
                    FUN_0086d7d0(v, (ushort)c);
                }
                if (p->prm->hp != p->m3e)
                {
                    c = clamp86(p->prm->hp, 0, 0xffff);
                    p->m3e = (ushort)c;
                    FUN_0086d7a0(v, (ushort)c);
                }
                if (p->prm->tm != p->m32)
                {
                    c = clamp86(p->prm->tm, 0, 0xffff);
                    p->m32 = (ushort)c;
                    vo->tm = (ushort)c;
                    FUN_0086d760(v, p->m32);
                }
            }
        }
        SndPrm* c_273 = p->prm;
        if ((bank->m10->ver >= 9))
        {
            if ((p->prm->dry != p->m40))
            {
                p->m40 = (ushort)clamp86(c_273->dry, 0, 0x7fff);
                FUN_0086d6e0(p->m1c, p->m41);
            }
        }
    }
}
// submitted: wave18-a; model claude-opus-5-5
// improves: 00868CA0
