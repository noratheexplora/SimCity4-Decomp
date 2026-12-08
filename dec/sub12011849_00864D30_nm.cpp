// flags: icl
//@@block 00864D30
extern "C" void __cdecl SNDSYS_LeaveCS_00864D30(void);
extern unsigned char gCritCount_00864D30;
#pragma code_seg(".text$00864D30")
void __cdecl SNDSYS_leavecritical_00864D30(void)
{
    --gCritCount_00864D30;
    SNDSYS_LeaveCS_00864D30();
}
#pragma code_seg()
// submitted: wave7-c; model claude-opus-5-5
