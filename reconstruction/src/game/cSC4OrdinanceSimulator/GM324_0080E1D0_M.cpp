struct N0080E1D0_0080E1D0 { int c; N0080E1D0_0080E1D0 *par; N0080E1D0_0080E1D0 *left; N0080E1D0_0080E1D0 *right; };
struct T0080E1D0_0080E1D0 { N0080E1D0_0080E1D0 *head; int size; void F(N0080E1D0_0080E1D0 *r); };
struct D0080E1D0_0080E1D0 { int v0, v1, v2; int pad[9]; T0080E1D0_0080E1D0 t; void Dtor(); };
void __cdecl G38free(void *p);
#pragma code_seg(".text$0080E1D0")
void D0080E1D0_0080E1D0::Dtor()
{
    T0080E1D0_0080E1D0 *q = &t;
    v0 = 0xabeac0; v1 = 0xabeab0; v2 = 0xabea98;
    if (q->size != 0) {
        q->F(q->head->par);
        q->head->left = q->head;
        q->head->par = 0;
        q->head->right = q->head;
        q->size = 0;
    }
    if (q->head) {
        G38free(q->head);
    }
}
#pragma code_seg()
