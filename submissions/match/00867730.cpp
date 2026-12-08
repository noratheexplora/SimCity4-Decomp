extern "C" {
int SNDSYS_inited();
void FUN_00867a00(int, int, int, int, int);
void FUN_0086b200();
int g26Restore_0086B1A0();
unsigned char SNDSYS_entercritical_00864D10();
void FUN_00868b80(void *);
void FUN_00864d30();
int FUN_00868a50();
void FUN_00868880();
extern void (*g_c8)(), (*g_cc)(), (*g_d0)(), (*g_dc)(), (*g_e0)(), (*g_d8)();
extern void (*g_d4)(int);
extern void *g_ae4, *g_ae8;
extern unsigned char g_on_a78;
}
#pragma code_seg(".text$00867730")
extern "C" int FUN_00867730()
{
    int r;
    if (!SNDSYS_inited()) return -14;
    FUN_00867a00(0, 0, 0, -1, -1);
    if (g_c8) g_c8();
    if (g_cc) g_cc();
    if (g_d0) g_d0();
    if (g_dc) g_dc();
    if (g_e0) g_e0();
    if (g_d8) g_d8();
    FUN_0086b200();
    if (g_d4) g_d4(-1);
    g26Restore_0086B1A0();
    SNDSYS_entercritical_00864D10();
    FUN_00868b80(g_ae4);
    FUN_00868b80(g_ae8);
    FUN_00864d30();
    r = FUN_00868a50();
    g_on_a78 = 0;
    FUN_00868880();
    return r;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
