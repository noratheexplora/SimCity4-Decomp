struct G101H_005EEF50 { int a, b; int *head; int cnt; };
struct G101P_005EEF50 { int pad; G101H_005EEF50 *h; int *Grow(); };
struct G101C_005EEF50 { G101C_005EEF50 *Ctor(); };
extern G101P_005EEF50 DAT_00b0a8e4;
#pragma code_seg(".text$005EEF50")
G101C_005EEF50 *__cdecl F005EEF50()
{
    int *n = DAT_00b0a8e4.h->head;
    if (n == 0)
        n = DAT_00b0a8e4.Grow();
    DAT_00b0a8e4.h->head = (int *)*n;
    DAT_00b0a8e4.h->cnt++;
    return ((G101C_005EEF50 *)n)->Ctor();
}
#pragma code_seg()
