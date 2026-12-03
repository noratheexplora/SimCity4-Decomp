void __cdecl FUN_0090cf63(void*);
void __fastcall FUN_006479b0(void*);
#define CC(off, fn) { unsigned* c = param_1 + off; fn(c); if (c[1] != 0) FUN_0090cf63((void*)c[1]); }
#pragma code_seg(".text$00647AE0")
void __fastcall FUN_00647ae0(unsigned* param_1)
{
  CC(5, FUN_006479b0)
  CC(0, FUN_006479b0)
}
#pragma code_seg()
