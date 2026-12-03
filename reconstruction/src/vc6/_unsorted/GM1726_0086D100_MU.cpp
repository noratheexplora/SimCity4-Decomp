// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
typedef struct S { unsigned char n; char pad[3]; short v[1]; } S;
void __cdecl FUN_0086be90_0086D100(int);
void __cdecl FUN_0086c6d0_0086D100(int);
#pragma code_seg(".text$0086D100")
void __cdecl SFILTER_b_0086D100(S *p)
{
int i; for (i = 0; i < p->n; i++) { FUN_0086be90_0086D100(p->v[i]); FUN_0086c6d0_0086D100(p->v[i]); }
}
#pragma code_seg()
