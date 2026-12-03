// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
typedef struct S { unsigned char n; char pad[3]; short v[1]; } S;
void __cdecl FUN_00870500_0086CEF0(int, int);
#pragma code_seg(".text$0086CEF0")
void __cdecl SFILTER_c_0086CEF0(S *p, int a)
{
int i; for (i = 0; i < p->n; i++) FUN_00870500_0086CEF0(p->v[i], a);
}
#pragma code_seg()
