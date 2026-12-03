//@@block 0066F620
extern char PTR_FUN_00a80810;
void __cdecl RZFree_90CF63(void *p);
struct gm1255_Sub_66F620 { void D_915EB5(); };
struct gm1255_Buf_66F620 { void *b; ~gm1255_Buf_66F620() { if (b) RZFree_90CF63(b); } };
struct gm1255_Str_66F620 { char *vt; gm1255_Buf_66F620 bb; ~gm1255_Str_66F620() { vt = &PTR_FUN_00a80810; } };
struct gm1255_N_66F620 {
    char pad[8]; gm1255_N_66F620 *left; gm1255_N_66F620 *right;
    char p1[0x14]; gm1255_Str_66F620 s24;
    char p2[0xc]; gm1255_Str_66F620 s38;
    char p3[0x14]; gm1255_Str_66F620 s54;
    char p4[0x14]; gm1255_Sub_66F620 sub;
};
struct gm1255_M_66F620 { void Free(gm1255_N_66F620 *n); };
#pragma code_seg(".text$0066F620")
void gm1255_M_66F620::Free(gm1255_N_66F620 *n)
{
    while (n != 0) {
        Free(n->right);
        gm1255_N_66F620 *l = n->left;
        n->sub.D_915EB5();
        n->s54.~gm1255_Str_66F620();
        n->s38.~gm1255_Str_66F620();
        n->s24.~gm1255_Str_66F620();
        RZFree_90CF63(n);
        n = l;
    }
}
#pragma code_seg()



