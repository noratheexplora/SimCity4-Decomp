//@@block 0081DD70
void __cdecl G1262Free_0081DD70(void *p);
struct G1262N_0081DD70 { int c; G1262N_0081DD70 *par; G1262N_0081DD70 *left; G1262N_0081DD70 *right; };
struct G1262T_0081DD70 { G1262N_0081DD70 *head; int size; void Erase_0046F820(G1262N_0081DD70 *r); };
struct G1262D_0081DD70 { int v0; char pad[0x14]; G1262T_0081DD70 t; void Shutdown_0081DC60(); void Dtor(); };
#pragma code_seg(".text$0081DD70")
void G1262D_0081DD70::Dtor()
{
    v0 = 0xac003c;
    Shutdown_0081DC60();
    G1262T_0081DD70 *q = &t;
    if (q->size != 0) {
        q->Erase_0046F820(q->head->par);
        q->head->left = q->head;
        q->head->par = 0;
        q->head->right = q->head;
        q->size = 0;
    }
    if (q->head) {
        G1262Free_0081DD70(q->head);
    }
}
#pragma code_seg()





