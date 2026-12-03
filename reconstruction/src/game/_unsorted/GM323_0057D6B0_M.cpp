struct N323_0057D6B0 { int c; N323_0057D6B0 *parent, *left, *right; };
extern char PTR_FUN_00a9e7c8, PTR_FUN_00a9e798, PTR_FUN_00a9e788;
void __cdecl RZFree_90CF63(void *p);
struct M323_0057D6B0 { N323_0057D6B0 *head; int count; void Free_004AFAD0(N323_0057D6B0 *n); };
struct O323_0057D6B0 { void *v0; int p1; void *v2; void *v3; char pad[0x14]; M323_0057D6B0 m; void Base_5781E0(); void F(); };
#pragma code_seg(".text$0057D6B0")
void O323_0057D6B0::F()
{
    M323_0057D6B0 *mp = &m;
    v0 = &PTR_FUN_00a9e7c8;
    v2 = &PTR_FUN_00a9e798;
    v3 = &PTR_FUN_00a9e788;
    if (mp->count != 0) {
        mp->Free_004AFAD0(mp->head->parent);
        mp->head->left = mp->head;
        mp->head->parent = 0;
        mp->head->right = mp->head;
        mp->count = 0;
    }
    if (mp->head != 0)
        RZFree_90CF63(mp->head);
    Base_5781E0();
}
#pragma code_seg()
