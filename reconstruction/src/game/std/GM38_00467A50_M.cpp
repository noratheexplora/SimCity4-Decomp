struct G38N_00467a50 { int c; G38N_00467a50 *par; G38N_00467a50 *left; G38N_00467a50 *right; };
struct G38M_00467a50 { G38N_00467a50 *head; int size; void F4676a0(G38N_00467a50 *r); void Clear(); void Clear2(); };
void __cdecl G38free(void *p);
#pragma code_seg(".text$00467A50")
void G38M_00467a50::Clear()
{
    if (size != 0) {
        F4676a0(head->par);
        head->left = head;
        head->par = 0;
        head->right = head;
        size = 0;
    }
    if (head) {
        G38free(head);
    }
}
#pragma code_seg()
