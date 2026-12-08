extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern unsigned char g_run_00b508e5, g_busy_00b508e4;
extern void (*g_cb1_00b50b38)();
extern void (*g_cb2_00b50b3c)();
extern unsigned g_ms_00b50944;
void FUN_0086ac10();
#pragma code_seg(".text$0086ABC0")
extern "C" int __stdcall FUN_0086abc0(void *)
{
    if (g_run_00b508e5) {
        do {
            if (g_cb1_00b50b38) g_cb1_00b50b38();
            FUN_0086ac10();
            if (g_cb2_00b50b3c) g_cb2_00b50b3c();
            Sleep(g_ms_00b50944 & 0xff);
        } while (g_run_00b508e5);
    }
    g_busy_00b508e4 = 0;
    return 0;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude
