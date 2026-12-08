extern "C" {
int SNDSYS_inited_00867730();
void FUN_00867a00_00867730(int, int, int, int, int);
void FUN_0086b200_00867730();
int g26Restore_0086B1A0_00867730();
unsigned char SNDSYS_entercritical_00864D10_00867730();
void FUN_00868b80_00867730(void *);
void FUN_00864d30_00867730();
int FUN_00868a50_00867730();
void FUN_00868880_00867730();
extern void (*g_c8_00867730)(), (*g_cc_00867730)(), (*g_d0_00867730)(), (*g_dc_00867730)(), (*g_e0_00867730)(), (*g_d8_00867730)();
extern void (*g_d4_00867730)(int);
extern void *g_ae4, *g_ae8_00867730;
extern unsigned char g_on_a78_00867730;
}
#pragma code_seg(".text$00867730")
extern "C" int FUN_00867730_00867730()
{
    int r;
    if (!SNDSYS_inited_00867730()) return -14;
    FUN_00867a00_00867730(0, 0, 0, -1, -1);
    if (g_c8_00867730) g_c8_00867730();
    if (g_cc_00867730) g_cc_00867730();
    if (g_d0_00867730) g_d0_00867730();
    if (g_dc_00867730) g_dc_00867730();
    if (g_e0_00867730) g_e0_00867730();
    if (g_d8_00867730) g_d8_00867730();
    FUN_0086b200_00867730();
    if (g_d4_00867730) g_d4_00867730(-1);
    g26Restore_0086B1A0_00867730();
    SNDSYS_entercritical_00864D10_00867730();
    FUN_00868b80_00867730(g_ae4);
    FUN_00868b80_00867730(g_ae8_00867730);
    FUN_00864d30_00867730();
    r = FUN_00868a50_00867730();
    g_on_a78_00867730 = 0;
    FUN_00868880_00867730();
    return r;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
