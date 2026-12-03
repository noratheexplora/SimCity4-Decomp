//@@block 0079A480
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
void __fastcall FUN_007982c0(int param_1, int _edx, int *param_2, int param_3, int param_4);
undefined4 __fastcall FUN_00798370(int param_1);
void __fastcall FUN_00798380(int param_1, int _edx, undefined4 param_2);
void __fastcall FUN_007983e0(int param_1, int _edx, undefined4 param_2);
void __fastcall FUN_00798440(int param_1, int _edx, int *param_2);
void __fastcall FUN_007984d0(int param_1, int _edx, int *param_2, int param_3, float param_4);
void __fastcall FUN_007985f0(int param_1, int _edx, int *param_2);
void __fastcall FUN_00798630(int param_1, int _edx, int *param_2);
void __fastcall FUN_007986a0(int param_1, int _edx, int *param_2);
int FUN_00799dd0(...);
void  FUN_00799f30();
int FUN_00799f40(...);
int FUN_00799f50(...);
int FUN_0079a020(...);
int FUN_0079a040(...);
int FUN_0079a080(...);
void  FUN_0079a0b0(int param_1);
void __fastcall FUN_0079a0e0(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4);
int FUN_0079a110(...);
undefined4 __fastcall FUN_0079a140(int *param_1);
undefined4 __fastcall FUN_0079a1b0(int *param_1);
undefined4 __fastcall FUN_0079a1e0(int *param_1);
void  FUN_0079a230(int param_1);
undefined4 __fastcall FUN_0079a280(int *param_1);
undefined4 __fastcall FUN_0079a2e0(int *param_1);
void __fastcall FUN_0079a380(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0079a3f0(int param_1, int _edx, int param_2);
undefined1 __fastcall FUN_0079a430(int param_1, int _edx, int param_2, undefined4 param_3);
bool __fastcall FUN_0079a480(int param_1, int _edx, int param_2, int *param_3, int *param_4);
undefined4 __fastcall FUN_0079a510(int param_1, int _edx, int param_2, undefined4 param_3);
undefined4 __fastcall FUN_0079a5e0(int param_1);
undefined4 __fastcall FUN_0079a600(int param_1);
void __fastcall FUN_0079a620(int param_1, int _edx, undefined4 *param_2, int param_3);
int FUN_0079a710(...);
undefined4 __fastcall FUN_0079a760(int param_1, int _edx, int *param_2);
void __fastcall FUN_0079a7d0(int param_1, int _edx, undefined4 param_2);
void __fastcall FUN_0079a850(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_0079a8a0(int *param_1, int _edx, int param_2);
int FUN_0079a940(...);
undefined4 __fastcall FUN_0079ac00(int param_1);
void __fastcall FUN_0079ac60(int param_1, int _edx, int *param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9);
bool __fastcall FUN_0079ae30(int param_1, int _edx, int param_2, int param_3);
undefined4 __fastcall FUN_0079ae90(int *param_1, int _edx, int param_2, int param_3);
undefined4 __fastcall FUN_0079af40(int *param_1);
void __fastcall FUN_0079b050(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_0079b080(int param_1, int _edx, char param_2, char param_3);
undefined4 __fastcall FUN_0079b580(int param_1);
/* WARNING: Removing unreachable block (ram,0x0079b687) */ void __fastcall FUN_0079b640(int param_1);
int FUN_0079b6b0(...);
undefined1 __fastcall FUN_0079b730(int param_1);
int FUN_0079b750(...);
int FUN_0079b7b0(...);
int FUN_0079b820(...);
undefined4 __fastcall FUN_0079ba40(int param_1, int _edx, undefined4 param_2, int param_3);
undefined1  FUN_0079baa0();
int FUN_0079bab0(...);
undefined4 __fastcall FUN_0079baf0(int *param_1);
undefined4 __fastcall FUN_0079bb70(int param_1, int _edx, int param_2);
int FUN_0079bc30(...);
int FUN_0079bc40(...);
int FUN_0051ca60(...);
int FUN_005e5620(...);
int FUN_00797f50(...);
int FUN_00798220(...);
int FUN_0079b850(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_00913c1a(...);
int FUN_00913c72(...);
int FUN_00913c9e(...);
int FUN_0099b774(...);
int FUN_0099bc31(...);
int FUN_0099bdfe(...);
int FUN_0099be1e(...);
int FUN_0099c2c3(...);
int FUN_0099ccf0(...);
int FUN_0099d2fe(...);
int FUN_0099d938(...);
int FUN_0099e1a2(...);
int FUN_009c218f(...);
int FUN_009c229f(...);
extern undefined DAT_00b0db30;
extern undefined DAT_00b0db34;
extern undefined DAT_00b43cb8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ab6770;
extern undefined PTR_FUN_00ab69d0;
extern undefined PTR_FUN_00ab6fe4;
extern undefined PTR_PTR_00ab6718;
































































#define P79_(a,b) a##b
#define P79(a,b) P79_(a,b)
#define W1 virtual void P79(w79slot,__COUNTER__)();
#define W4 W1 W1 W1 W1
#define W16 W4 W4 W4 W4
struct E79 { W4 W4 virtual int Get(); };
struct S79 { W16 W16 W16 W4 W4 W4 virtual void Show(int *, int *); };
struct O79 { int p0; S79 s; char pad[0xdc - 8]; E79 **b; E79 **e; char p2[0xec - 0xe4]; int first; char p3[0xf8 - 0xf0]; int base; int w; int gap; };
#pragma code_seg(".text$0079A480")
bool __fastcall FUN_0079a480(int param_1, int _edx, int param_2, int *param_3, int *param_4)
{
  O79 *o = (O79 *)param_1;
  E79 **it = o->b;
  E79 **end = o->e;
  int i = 0;
  for (; it != end; ++it, ++i) {
    if ((*it)->Get() == param_2) {
      *param_3 = o->base + 0x10;
      *param_4 = (i - o->first) * (o->gap + o->w) + o->w / 2;
      o->s.Show(param_3, param_4);
      return true;
    }
  }
  return false;
}








































































