struct G65I_0075CA90 { virtual void a0(); virtual void a1(); virtual void Rel(); };
extern G65I_0075CA90 *DAT_00b4c8b0;
#pragma code_seg(".text$0075CA90")
void __cdecl F0075CA90()
{
    if (DAT_00b4c8b0) {
        DAT_00b4c8b0->Rel();
        DAT_00b4c8b0 = 0;
    }
}
#pragma code_seg()
