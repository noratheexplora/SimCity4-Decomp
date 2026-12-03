extern char PTR_FUN_00a92d40[], PTR_FUN_00a86364_004DCC30[];
struct G319M_004DCC30 { void *vt; void F441A60(); };
struct G319B_004DCC30 { char pad[0x10]; G319M_004DCC30 m; };
G319B_004DCC30 *FUN_009d4714_004DCC30();
void FUN_005e5620_004DCC30(void *);
struct G319C_004DCC30 { void *vt; void F9133AB_004DCC30(); void D(); };
#pragma code_seg(".text$004DCC30")
void G319C_004DCC30::D()
{
    vt = PTR_FUN_00a92d40;
    G319B_004DCC30 *p = FUN_009d4714_004DCC30();
    if (p) {
        p->m.vt = PTR_FUN_00a86364_004DCC30;
        p->m.F441A60();
        FUN_005e5620_004DCC30(p);
    }
    F9133AB_004DCC30();
}
#pragma code_seg()
