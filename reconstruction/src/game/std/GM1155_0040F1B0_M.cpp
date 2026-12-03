//@@block 0040F1B0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
int FUN_0040ebc0(...);
uint * __fastcall FUN_0040eff0(int *param_1, int _edx, uint *param_2);
void __fastcall FUN_0040f1b0(int *param_1, int _edx, int *param_2);
int FUN_00414040(...);
int * __fastcall FUN_00419230(int *param_1, int _edx, int *param_2, int param_3, int *param_4);
uint  FUN_004199b0();
int FUN_00419b10(...);
int FUN_0041a0d0(...);
int * __fastcall FUN_0041a710(int *param_1, int _edx, int *param_2, int param_3, int *param_4);
void __fastcall FUN_0041a920(int param_1);
int FUN_0041a990(...);
int FUN_0041b080(...);
int FUN_0041b240(...);
int FUN_0041b8d0(...);
void __fastcall FUN_0041bea0(int *param_1, int _edx, int param_2, int param_3);
int FUN_00407fa0(...);
int FUN_004084e0(...);
int FUN_0040daf0(...);
int FUN_0040e000(...);
int FUN_0040e4d0(...);
int FUN_00414250(...);
int FUN_00418a80(...);
int FUN_00418b10(...);
int FUN_00418c40(...);
int FUN_00418ee0(...);
int FUN_00418fb0(...);
int FUN_00419180(...);
int FUN_00419640(...);
int FUN_00419740(...);
int FUN_00419f40(...);
int FUN_0041a010(...);
int FUN_0041b890(...);
int FUN_00424380(...);
int FUN_00462d10(...);
int FUN_0054db10(...);
int FUN_005d17c0(...);
int FUN_006809e0(...);
int FUN_006c6e90(...);
int FUN_0088fedf(...);
int FUN_008905c4(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090d990(...);
int FUN_0090da1e(...);
int FUN_0090ddf1(...);
int FUN_0090e4b6(...);
int FUN_0090e8a6(...);
int FUN_0090f4b3(...);
int FUN_00913a5c(...);
int FUN_009d7e63(...);
int FUN_009dd1d0(...);
int FUN_00a6d837(...);
extern undefined DAT_00a81394;
extern undefined DAT_00b207c0;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43da8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a829ac;
extern undefined PTR_FUN_00a82a70;
extern undefined PTR_FUN_00a82a88;
extern undefined PTR_FUN_00a82aa0;
extern undefined PTR_FUN_00a82aa4;
extern undefined PTR_FUN_00a82ab4;
extern undefined PTR_FUN_00a82ac8;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a82930;
extern undefined PTR_PTR_00a8298c;
extern undefined PTR_s_advisors_00b07d08;

#pragma code_seg(".text$0040F1B0")
void __fastcall FUN_0040f1b0(int *param_1, int _edx, unsigned n)
{
    if (n > 0xfffffffeu)
        FUN_009dd1d0("basic_string");
    unsigned sz = param_1[1] - param_1[0];
    n = *(n < sz ? &sz : &n) + 1;
    char *p;
    if (n != 0)
        p = (char *)FUN_0090cf54(n);
    else
        p = 0;
    char *s = (char *)param_1[0];
    int len = param_1[1] - (int)s;
    char *d = p;
    if (len > 0)
    {
        unsigned k = len;
        do
        {
            *d = *s++;
            ++d;
        }
        while (--k);
    }
    *d = 0;
    if (param_1[0] != 0)
        FUN_0090cf63(param_1[0]);
    param_1[0] = (int)p;
    param_1[1] = (int)d;
    param_1[2] = (int)(p + n);
}
#pragma code_seg()





