extern const char *g_AA845C[];
struct cSC4NetworkManager { const char *GetEnglishNetworkName(unsigned idx); };
#pragma code_seg(".text$006107F0")
const char *cSC4NetworkManager::GetEnglishNetworkName(unsigned idx) { return g_AA845C[idx]; }
#pragma code_seg()
