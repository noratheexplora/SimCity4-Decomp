struct G38N_0065e7c0 { int c; G38N_0065e7c0 *par; G38N_0065e7c0 *left; G38N_0065e7c0 *right; };
struct G38M_0065e7c0 { G38N_0065e7c0 *head; int size; void F65e740(G38N_0065e7c0 *r); void Clear(); void Clear2(); };
void __cdecl G38free(void *p);
#pragma code_seg(".text$0065E7C0")
void G38M_0065e7c0::Clear()
{
    if (size != 0) {
        F65e740(head->par);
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
