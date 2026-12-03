struct G140Y_Dir_004493B0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Reg(void *a); };
struct G140Y_Lst_004493B0 { void Add_0090E0D4(G140Y_Dir_004493B0 *d); };
struct G140Y_Fw_004493B0 { char p[0x69]; bool on; };
G140Y_Lst_004493B0 *__cdecl G140Y_GetList_0087B212();
void *__cdecl G140Y_GetCtx_0090DDF1();
G140Y_Dir_004493B0 *__cdecl G140Y_Dir1_00460F80();
G140Y_Dir_004493B0 *__cdecl G140Y_Dir2_004ECD60();
G140Y_Dir_004493B0 *__cdecl G140Y_Dir3_008F677C();
struct G140Y_App_004493B0 { char p[0x3b0]; G140Y_Fw_004493B0 *fw; void AddCOMDirectors_004493B0(); };
#pragma code_seg(".text$004493B0")
void G140Y_App_004493B0::AddCOMDirectors_004493B0()
{
    G140Y_Lst_004493B0 *l = G140Y_GetList_0087B212();
    void *c = G140Y_GetCtx_0090DDF1();
    G140Y_Dir_004493B0 *d = G140Y_Dir1_00460F80();
    l->Add_0090E0D4(d);
    d->Reg(c);
    if (fw->on) {
        d = G140Y_Dir2_004ECD60();
        l->Add_0090E0D4(d);
        d->Reg(c);
    }
    d = G140Y_Dir3_008F677C();
    l->Add_0090E0D4(d);
    d->Reg(c);
}
#pragma code_seg()
