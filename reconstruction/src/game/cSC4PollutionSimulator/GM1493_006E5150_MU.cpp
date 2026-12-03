//@@block 006E5150
void __cdecl RZSTLFree_6E_006E5150(void *);
void __cdecl operator delete(void *);
struct Buf_6E_006E5150 {
    void *b; void *e; void *c;
    __forceinline ~Buf_6E_006E5150() { if (b) RZSTLFree_6E_006E5150(b); }
};
extern bool g_b49ba8_6E_006E5150;
extern Buf_6E_006E5150 *g_b49bac_6E_006E5150;
extern Buf_6E_006E5150 *g_b49bb0_6E_006E5150;
extern Buf_6E_006E5150 *g_b49bb4_6E_006E5150;
extern Buf_6E_006E5150 *g_b49bb8_6E_006E5150;
extern Buf_6E_006E5150 *g_b49bbc_6E_006E5150;
extern Buf_6E_006E5150 *g_b49bc0_6E_006E5150;
#pragma code_seg(".text$006E5150")
bool __cdecl FUN_006e5150_006E5150()
{
    if (g_b49ba8_6E_006E5150)
    {
        g_b49ba8_6E_006E5150 = false;
        if (g_b49bac_6E_006E5150) { delete g_b49bac_6E_006E5150; g_b49bac_6E_006E5150 = 0; }
        if (g_b49bb0_6E_006E5150) { delete g_b49bb0_6E_006E5150; g_b49bb0_6E_006E5150 = 0; }
        if (g_b49bb4_6E_006E5150) { delete g_b49bb4_6E_006E5150; g_b49bb4_6E_006E5150 = 0; }
        if (g_b49bb8_6E_006E5150) { delete g_b49bb8_6E_006E5150; g_b49bb8_6E_006E5150 = 0; }
        if (g_b49bbc_6E_006E5150) { delete g_b49bbc_6E_006E5150; g_b49bbc_6E_006E5150 = 0; }
        if (g_b49bc0_6E_006E5150) { delete g_b49bc0_6E_006E5150; g_b49bc0_6E_006E5150 = 0; }
    }
    return true;
}
#pragma code_seg()



