struct N00476900_00476900 { int c; N00476900_00476900 *par; N00476900_00476900 *left; N00476900_00476900 *right; };
struct T00476900_00476900 { N00476900_00476900 *head; int size; void F(N00476900_00476900 *r); };
struct D00476900_00476900 { int v0, v1, v2; T00476900_00476900 t; void Dtor(); };
void __cdecl G38free(void *p);
#pragma code_seg(".text$00476900")
void D00476900_00476900::Dtor()
{
    T00476900_00476900 *q = &t;
    v0 = 0xa8ccb4; v1 = 0xa8cca4; v2 = 0xa8cc8c;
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
