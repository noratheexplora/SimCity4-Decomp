// MATCH 008DDFB0 thunk_FUN_008de380
// MATCH 008DDFC0 FUN_008ddfc0
// MATCH 008DDFD0 thunk_FUN_008de390
// MATCH 008DDFE0 FUN_008ddfe0
extern void (__cdecl *g_pfn_B16104)(void);
extern void (__cdecl *g_pfn_B5CA90)(void);
extern void (__cdecl *g_pfn_B16100)(void);
extern void (__cdecl *g_pfn_B5CA94)(void);

#pragma code_seg(".text$008DDFB0")
void __cdecl Fn8DDFB0(void) { g_pfn_B16104(); }
#pragma code_seg(".text$008DDFC0")
void __cdecl Fn8DDFC0(void) { g_pfn_B5CA90(); }
#pragma code_seg(".text$008DDFD0")
void __cdecl Fn8DDFD0(void) { g_pfn_B16100(); }
#pragma code_seg(".text$008DDFE0")
void __cdecl Fn8DDFE0(void) { g_pfn_B5CA94(); }
#pragma code_seg()
