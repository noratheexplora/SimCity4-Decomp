//@@block 00758750
void __cdecl FUN_005e5620_00758750(void*);
void __cdecl FUN_0090cf63_00758750(void*);
struct G6O_00758750 {
    __forceinline static void operator delete(void* p) { FUN_005e5620_00758750(p); }
    __forceinline static void operator delete[](void* p) { FUN_005e5620_00758750(p); }
};
struct G6S_00758750 : G6O_00758750 {
    int* p; int a, b;
    __forceinline ~G6S_00758750() { if (p) FUN_0090cf63_00758750(p); }
};
extern G6O_00758750* g00b4c758_00758750;
extern G6O_00758750* g00b4c75c_00758750;
extern G6O_00758750* g00b4c6fc_00758750;
extern G6O_00758750* g00b4c6f8_00758750;
extern G6O_00758750* g00b4c6f4_00758750;
extern G6O_00758750* g00b4c6b4_00758750;
extern G6O_00758750* g00b4c6b8_00758750;
extern G6O_00758750* g00b4c6d8_00758750;
extern G6O_00758750* g00b4c6d4_00758750;
extern G6O_00758750* g00b4c6d0_00758750;
extern G6O_00758750* g00b4c6cc_00758750;
extern G6O_00758750* g00b4c6c8_00758750;
extern G6O_00758750* g00b4c6c4_00758750;
extern G6O_00758750* g00b4c6c0_00758750;
extern G6O_00758750* g00b4c6bc_00758750;
extern G6S_00758750* g00b4c6b0_00758750;
extern G6S_00758750* g00b4c6ac_00758750;
extern G6O_00758750* g00b4c760[4][3];
extern G6O_00758750* g00b4c790_00758750[4];
#pragma code_seg(".text$00758750")
void FUN_00758750_00758750()
{
    if (g00b4c758_00758750) { delete g00b4c758_00758750; g00b4c758_00758750 = 0; }
    if (g00b4c75c_00758750) { delete g00b4c75c_00758750; g00b4c75c_00758750 = 0; }
    if (g00b4c6fc_00758750) { delete g00b4c6fc_00758750; g00b4c6fc_00758750 = 0; }
    if (g00b4c6f8_00758750) { delete g00b4c6f8_00758750; g00b4c6f8_00758750 = 0; }
    if (g00b4c6f4_00758750) { delete g00b4c6f4_00758750; g00b4c6f4_00758750 = 0; }
    if (g00b4c6b4_00758750) { delete g00b4c6b4_00758750; g00b4c6b4_00758750 = 0; }
    if (g00b4c6b8_00758750) { delete g00b4c6b8_00758750; g00b4c6b8_00758750 = 0; }
    if (g00b4c6b0_00758750) { delete[] g00b4c6b0_00758750; g00b4c6b0_00758750 = 0; }
    if (g00b4c6ac_00758750) { delete[] g00b4c6ac_00758750; g00b4c6ac_00758750 = 0; }
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 3; j++) {
            if (g00b4c760[i][j]) { delete g00b4c760[i][j]; g00b4c760[i][j] = 0; }
        }
        if (g00b4c790_00758750[i]) { delete g00b4c790_00758750[i]; g00b4c790_00758750[i] = 0; }
    }
    if (g00b4c6d8_00758750) { delete g00b4c6d8_00758750; g00b4c6d8_00758750 = 0; }
    if (g00b4c6d4_00758750) { delete g00b4c6d4_00758750; g00b4c6d4_00758750 = 0; }
    if (g00b4c6d0_00758750) { delete g00b4c6d0_00758750; g00b4c6d0_00758750 = 0; }
    if (g00b4c6cc_00758750) { delete g00b4c6cc_00758750; g00b4c6cc_00758750 = 0; }
    if (g00b4c6c8_00758750) { delete g00b4c6c8_00758750; g00b4c6c8_00758750 = 0; }
    if (g00b4c6c4_00758750) { delete g00b4c6c4_00758750; g00b4c6c4_00758750 = 0; }
    if (g00b4c6c0_00758750) { delete g00b4c6c0_00758750; g00b4c6c0_00758750 = 0; }
    if (g00b4c6bc_00758750) { delete g00b4c6bc_00758750; g00b4c6bc_00758750 = 0; }
}
#pragma code_seg()
