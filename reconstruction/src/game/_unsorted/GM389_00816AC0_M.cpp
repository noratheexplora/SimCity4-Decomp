struct L_00816AC0 { char d[8]; L_00816AC0(); ~L_00816AC0(); void Run(void (*fn)(), void *a); };
void __cdecl F816990();
struct TT_00816AC0 { void F(); };
#pragma code_seg(".text$00816AC0")
void TT_00816AC0::F()
{
    L_00816AC0 l;
    l.Run(F816990, this);
}
#pragma code_seg()

