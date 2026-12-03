//@@block 004B6EF0
extern char PTR_FUN_00a80810;
void __cdecl RZFree_90CF63(void *p);
struct Sub { void *head; void F_498110(); };
struct Buf1233 { void *b; ~Buf1233() { if (b) RZFree_90CF63(b); } };
struct Str1233 { char *vt; Buf1233 bb; ~Str1233() { vt = &PTR_FUN_00a80810; } };
struct N323 { char pad[8]; N323 *left; N323 *right; Str1233 s; char p1[0xc]; Sub sub; };
struct M323 { void Free(N323 *n); };
#pragma code_seg(".text$004B6EF0")
void M323::Free(N323 *n)
{
    while (n != 0) {
        Free(n->right);
        N323 *l = n->left;
        n->sub.F_498110();
        if (n->sub.head != 0) RZFree_90CF63(n->sub.head);
        n->s.~Str1233();
        RZFree_90CF63(n);
        n = l;
    }
}
#pragma code_seg()




