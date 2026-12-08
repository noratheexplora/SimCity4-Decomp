#include <vector>
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
void  FUN_00704850(int param_1, int param_2, int param_3, undefined4 param_4, code *param_5);
int __fastcall FUN_007048b0(int *param_1);
undefined4 __fastcall FUN_00704950(int param_1, int _edx, int *param_2);
void  FUN_00704990(int param_1);
void  FUN_007049d0(int param_1);
void  FUN_00704a10(int param_1);
void  FUN_00704a50(int param_1);
void  FUN_00704a90(undefined4 *param_1, undefined4 *param_2, undefined4 param_3, code *param_4);
void  FUN_00704af0(int param_1, int param_2, int param_3, undefined4 param_4, code *param_5);
bool __fastcall FUN_00704b60(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_00704c00(int param_1, int _edx, int *param_2);
void __fastcall FUN_00705040(int param_1, int _edx, int *param_2);
int FUN_00705380(...);
int FUN_00705430(...);
undefined4 *  FUN_007054e0(undefined4 *param_1, undefined4 *param_2, undefined4 param_3, code *param_4);
int FUN_00705550(...);
void __fastcall FUN_007055b0(int param_1, int _edx, undefined4 *param_2);
int FUN_00705750(...);
int FUN_00705950(...);
char FUN_00705a10(...);
int FUN_00705ad0(...);
void __fastcall FUN_00705b80(int *param_1, int _edx, int *param_2, int param_3, int param_4, int *param_5, int param_6);
int FUN_00705c60(...);
void __fastcall FUN_00705d10(int param_1);
int FUN_00705e90(...);
int FUN_007062d0(...);
int FUN_00706340(...);
int __fastcall FUN_00706390(int param_1);
void __fastcall FUN_00706430(int param_1);
int FUN_007068e0(...);
int FUN_00706b60(...);
int  FUN_00706e10(int param_1, int param_2, int param_3);
int  FUN_00706e40(int param_1, int param_2, int param_3);
int FUN_00706ea0(...);
int  FUN_00706ef0(int param_1, int param_2, int param_3);
unsigned FUN_00706f40(...);
int FUN_00707240(...);
int FUN_00707320(...);
int FUN_00707370(...);
void __fastcall FUN_00707470(int param_1, int _edx, int *param_2);
int * __fastcall FUN_007074d0(int *param_1, int _edx, int *param_2);
int * __fastcall FUN_00707540(int *param_1, int _edx, int *param_2);
void __fastcall FUN_007075c0(int *param_1);
int FUN_00707680(...);
int FUN_00707d90(...);
int FUN_00707e60(...);
int FUN_00707f20(...);
int FUN_00707fb0(...);
int FUN_007093f0(...);
void  FUN_00709520(int param_1, int param_2, undefined4 param_3);
int FUN_0040d5e0(...);
int FUN_0040daf0(...);
int FUN_0045dd80(...);
int FUN_00462c10(...);
int FUN_00462f00(...);
int FUN_004638b0(...);
int FUN_0049a050(...);
int FUN_0049cb10(...);
int FUN_0049d1c0(...);
int FUN_0050db90(...);
int FUN_0051ca60(...);
int FUN_005d17c0(...);
int FUN_005d9fd0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_0063c070(...);
int FUN_006809e0(...);
int FUN_00695f70(...);
int FUN_006bdf10(...);
int FUN_00704630(...);
int FUN_00704790(...);
int FUN_00704810(...);
int FUN_00706040(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0091372e(...);
int FUN_00a7d260(...);
int FUN_00a7d290(...);
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d00;
extern undefined DAT_00b43d68;
extern undefined DAT_00b4afcc;
extern undefined DAT_00b4afd0;
extern undefined DAT_00b4afd4;
extern undefined DAT_00b4aff0;
extern undefined DAT_00b4b094;
extern undefined DAT_00b4b098;
extern undefined DAT_00b4b099;
extern undefined DAT_00b4b09a;
extern undefined DAT_00b4b0b0;
extern undefined DAT_00b4b0c8;

//@@block 00704C00
struct Stat745 { int f0; int p4[6]; int f1c; int f20; int f24; int p28; int f2c; int p30; int f34; int f38; int p3c[12]; int f6c; };
struct Ctx745 { char pad[0x54]; Stat745 *st; };
struct Src745 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual int f7(); virtual int f8(); };
struct Trip745 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual unsigned char f11(); virtual unsigned short f12(); virtual unsigned short f13();
    virtual void v14(); virtual void v15();
    virtual char f16(int); virtual char f17(int); virtual char f18(int);
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual int f24();
};
struct Flt745 {
    char pad[0x80]; Src745 *f80; char pad84[8]; int f8c; char pad90[0xb4 - 0x90]; int fb4; int fb8; int fbc; char padc0[8]; char fc8;
    char padc9[0x118 - 0xc9]; std::vector<int> v118; int f124; int pad128; char f12c; char pad12d[0x170 - 0x12d]; Ctx745 *f170;
    int F(Trip745 *t);
};
#pragma code_seg(".text$00704C00")
int Flt745::F(Trip745 *t)
{
    long a = f80->f7();
    if (!t->f17(a))
    {
        f170->st->f1c++;
        return 7;
    }
    int b = f80->f8();
    if (!t->f16(b))
    {
        f170->st->f20++;
        return 8;
    }
    unsigned char lvl = t->f11();
    if ((int)lvl > f8c)
    {
        f170->st->f38++;
        return 0xe;
    }
    if (!v118.empty() && a > 0 && a <= 3)
    {
        if (f12c)
        {
            if (!t->f18(v118[f124]))
            {
                f170->st->f24++;
                return 9;
            }
        }
        else
        {
            for (std::vector<int>::iterator p = v118.begin(); p != v118.end(); ++p)
            {
                if (t->f18(*p))
                    goto checked;
            }
            f170->st->f24++;
            return 9;
        }
    }
checked:
    if (t->f24())
    {
        unsigned short v = lvl == 1 ? 0 : t->f12();
        unsigned short w = t->f13();
        if (!fc8 && (int)w < fb8 && (int)t->f11() < f8c)
        {
            f170->st->f2c++;
            return 0xb;
        }
        if ((int)v > fbc + fb4)
        {
            f170->st->f34++;
            return 0xd;
        }
        f170->st->f6c++;
        return 0x1b;
    }
    f170->st->f0++;
    return 0;
}
#pragma code_seg()
