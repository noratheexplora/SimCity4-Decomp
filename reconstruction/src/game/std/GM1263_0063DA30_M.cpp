//@@block 0063DA30
void __cdecl Free_0063DA30(void *p);
extern int PTR_00A80810_0063DA30;
struct Str_0063DA30 { void *p; int x[3]; virtual ~Str_0063DA30() { if (p) Free_0063DA30(p); } };
struct Vec_0063DA30 { void *p; int x[2]; ~Vec_0063DA30() { if (p) Free_0063DA30(p); } };
struct N_0063DA30 { N_0063DA30 *next; Str_0063DA30 s; Vec_0063DA30 a; Vec_0063DA30 b; };
struct S_0063DA30 { int pad0; unsigned **b; unsigned **e; int pad1; int cnt; };
#pragma code_seg(".text$0063DA30")
void __fastcall FUN_0063da30(S_0063DA30 *param_1)
{
  unsigned *puVar1;
  unsigned *puVar2;
  unsigned uVar3;

  for (uVar3 = 0; uVar3 < (unsigned)(param_1->e - param_1->b); uVar3++) {
      puVar2 = param_1->b[uVar3];
      while (puVar2 != 0) {
        puVar1 = (unsigned *)*puVar2;
        if (puVar2[9] != 0) {
          Free_0063DA30((void *)puVar2[9]);
        }
        if (puVar2[6] != 0) {
          Free_0063DA30((void *)puVar2[6]);
        }
        ((volatile unsigned *)puVar2)[1] = (unsigned)&PTR_00A80810_0063DA30;
        unsigned p2 = ((volatile unsigned *)puVar2)[2];
        if (p2 != 0) {
          Free_0063DA30((void *)p2);
        }
        Free_0063DA30(puVar2);
        puVar2 = puVar1;
      }
      param_1->b[uVar3] = 0;
  }
  param_1->cnt = 0;
}
#pragma code_seg()

