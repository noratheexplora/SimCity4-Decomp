struct G38N_00510c40 { int c; G38N_00510c40 *par; G38N_00510c40 *left; G38N_00510c40 *right; };
struct G38M_00510c40 { G38N_00510c40 *head; int size; void F50f1e0(G38N_00510c40 *r); void Clear(); void Clear2(); };
void __cdecl G38free(void *p);
#pragma code_seg(".text$00510C40")
void G38M_00510c40::Clear()
{
    if (size != 0) {
        F50f1e0(head->par);
        head->left = head;
        head->par = 0;
        head->right = head;
        size = 0;
    }
}
#pragma code_seg()
