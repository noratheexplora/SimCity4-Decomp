struct G101H_006487D0 { int a, b; int *head; int cnt; };
struct G101P_006487D0 { int pad; G101H_006487D0 *h; int *Grow(); };
extern G101P_006487D0 DAT_00b0bec0;
#pragma code_seg(".text$006487D0")
int *__cdecl F006487D0()
{
    int *n = (int *)DAT_00b0bec0.h->head;
    if (n == 0) {
        n = DAT_00b0bec0.Grow();
    }
    DAT_00b0bec0.h->head = (int *)*n;
    DAT_00b0bec0.h->cnt++;
    return n;
}
#pragma code_seg()
