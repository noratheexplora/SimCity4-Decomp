// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
// NM 0086D0D0 SFILTER_a: orig 47 B; body identical under VC6, only the early-exit epilogue is duplicated (orig falls pop edi into shared pop esi/xor/pop ebx/ret); before 6 diff lines (cl7.1), now 1 jump target + 4-line tail copy
typedef struct S { unsigned char n; char pad[3]; short v[1]; } S;
void __cdecl FUN_0086be20(int);
#pragma code_seg(".text$0086D0D0")
int __cdecl SFILTER_a(S *p)
{
int i; for (i = 0; i < p->n; i++) FUN_0086be20(p->v[i]); return 0;
}
#pragma code_seg()
