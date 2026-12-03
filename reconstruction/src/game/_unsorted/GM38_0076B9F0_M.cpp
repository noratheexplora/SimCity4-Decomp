struct G38N_0076b9f0 { int c; G38N_0076b9f0 *par; G38N_0076b9f0 *left; G38N_0076b9f0 *right; };
struct G38M_0076b9f0 { G38N_0076b9f0 *head; int size; void F76b9b0(G38N_0076b9f0 *r); void Clear(); void Clear2(); };
void __cdecl G38free(void *p);
#pragma code_seg(".text$0076B9F0")
void G38M_0076b9f0::Clear()
{
    if (size != 0) {
        F76b9b0(head->par);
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
