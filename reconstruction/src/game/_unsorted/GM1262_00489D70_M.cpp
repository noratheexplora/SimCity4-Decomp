//@@block 00489D70
void __cdecl G1262Free_00489D70(void *p);
struct G1262N_00489D70 { int c; G1262N_00489D70 *par; G1262N_00489D70 *left; G1262N_00489D70 *right; };
struct G1262T_00489D70 { G1262N_00489D70 *head; int size; void Erase_004899B0(G1262N_00489D70 *r); };
struct G1262D_00489D70 { int v0, v1, v2; char pad[0x14]; G1262T_00489D70 t; void Shutdown_004897F0(); void Dtor(); };
#pragma code_seg(".text$00489D70")
void G1262D_00489D70::Dtor()
{
    v0 = 0xa8ec58; v1 = 0xa8ec48; v2 = 0xa8ec30;
    Shutdown_004897F0();
    G1262T_00489D70 *q = &t;
    if (q->size != 0) {
        q->Erase_004899B0(q->head->par);
        q->head->left = q->head;
        q->head->par = 0;
        q->head->right = q->head;
        q->size = 0;
    }
    if (q->head) {
        G1262Free_00489D70(q->head);
    }
}
#pragma code_seg()





