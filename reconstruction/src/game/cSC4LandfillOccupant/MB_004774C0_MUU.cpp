extern char G308_V[][1];
extern char G_ce60[], G_ce28[], G_cda0[], G_cd84[], G_cd20[], G_cd08_004774C0_004774C0[];
extern int g_B21668_004774C0_004774C0;
struct G308Base2_004774C0_004774C0 { void Ctor_005e9220(); };
#pragma code_seg(".text$004774C0")
int *__fastcall FUN_004774C0_004774C0_004774C0(int *p)
{
    *(char **)p = G_ce60;
    ((G308Base2_004774C0_004774C0 *)(p + 1))->Ctor_005e9220();
    *(char **)p = G_ce28;
    *(char **)(p + 1) = G_cda0;
    *(char **)(p + 2) = G_cd84;
    *(char **)(p + 3) = G_cd20;
    *(char **)(p + 8) = G_cd08_004774C0_004774C0;
    p[0xe] = g_B21668_004774C0_004774C0;
    p[0xf] = g_B21668_004774C0_004774C0;
    p[0x10] = g_B21668_004774C0_004774C0;
    p[0x11] = g_B21668_004774C0_004774C0;
    p[0x12] = g_B21668_004774C0_004774C0;
    p[0x13] = g_B21668_004774C0_004774C0;
    p[0x14] = g_B21668_004774C0_004774C0;
    p[0x15] = g_B21668_004774C0_004774C0;
    int * c_547 = p;
    c_547[0x16] = g_B21668_004774C0_004774C0;
    int * c_546 = c_547;
    int * c_15;
    c_15 = c_546;
    c_15[0x18] = 0;
    *(char *)(c_15 + 0x19) = 0;
    c_15[0x17] = 0x2f10000;
    c_15[10] = 0x6a11bd2b;
    return c_15;
}
#pragma code_seg()
