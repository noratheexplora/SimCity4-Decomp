extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern unsigned char g_run_00b508e5, g_busy_00b508e4_0086ABC0;
extern void (*g_cb1_00b50b38_0086ABC0)();
extern void (*g_cb2_00b50b3c_0086ABC0)();
extern unsigned g_ms_00b50944_0086ABC0;
void FUN_0086ac10_0086ABC0();
#pragma code_seg(".text$0086ABC0")
extern "C" int __stdcall FUN_0086abc0_0086ABC0(void *)
{
    if (g_run_00b508e5) {
        do {
            if (g_cb1_00b50b38_0086ABC0) g_cb1_00b50b38_0086ABC0();
            FUN_0086ac10_0086ABC0();
            if (g_cb2_00b50b3c_0086ABC0) g_cb2_00b50b3c_0086ABC0();
            Sleep(g_ms_00b50944_0086ABC0 & 0xff);
        } while (g_run_00b508e5);
    }
    g_busy_00b508e4_0086ABC0 = 0;
    return 0;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude
