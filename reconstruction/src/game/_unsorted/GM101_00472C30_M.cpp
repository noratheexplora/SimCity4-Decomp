struct G101H_00472C30 { int a, b; int *head; int cnt; };
struct G101P_00472C30 { int pad; G101H_00472C30 *h; int *Grow(); };
struct G101C_00472C30 { G101C_00472C30 *Ctor(); };
extern G101P_00472C30 DAT_00b07fc8;
#pragma code_seg(".text$00472C30")
G101C_00472C30 *__cdecl F00472C30()
{
    int *n = DAT_00b07fc8.h->head;
    if (n == 0)
        n = DAT_00b07fc8.Grow();
    DAT_00b07fc8.h->head = (int *)*n;
    DAT_00b07fc8.h->cnt++;
    return ((G101C_00472C30 *)n)->Ctor();
}
#pragma code_seg()
