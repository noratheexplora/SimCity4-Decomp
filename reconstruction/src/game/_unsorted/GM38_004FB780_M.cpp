struct G38N_004fb780 { int c; G38N_004fb780 *par; G38N_004fb780 *left; G38N_004fb780 *right; };
struct G38M_004fb780 { G38N_004fb780 *head; int size; void F4fb270(G38N_004fb780 *r); void Clear(); void Clear2(); };
void __cdecl G38free(void *p);
#pragma code_seg(".text$004FB780")
void G38M_004fb780::Clear()
{
    if (size != 0) {
        F4fb270(head->par);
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
