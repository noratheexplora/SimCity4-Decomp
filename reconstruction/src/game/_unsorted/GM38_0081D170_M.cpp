struct G38N_0081d170 { int c; G38N_0081d170 *par; G38N_0081d170 *left; G38N_0081d170 *right; };
struct G38M_0081d170 { G38N_0081d170 *head; int size; void F81d0f0(G38N_0081d170 *r); void Clear(); void Clear2(); };
void __cdecl G38free(void *p);
#pragma code_seg(".text$0081D170")
void G38M_0081d170::Clear()
{
    if (size != 0) {
        F81d0f0(head->par);
        head->left = head;
        head->par = 0;
        head->right = head;
        size = 0;
    }
}
#pragma code_seg()
