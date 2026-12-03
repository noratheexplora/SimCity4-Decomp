struct G101H_005F84D0 { int a, b; int *head; int cnt; };
struct G101P_005F84D0 { int pad; G101H_005F84D0 *h; int *Grow(); };
struct G101C_005F84D0 { G101C_005F84D0 *Ctor(); };
extern G101P_005F84D0 DAT_00b0a9b8;
#pragma code_seg(".text$005F84D0")
G101C_005F84D0 *__cdecl F005F84D0()
{
    int *n = DAT_00b0a9b8.h->head;
    if (n == 0)
        n = DAT_00b0a9b8.Grow();
    DAT_00b0a9b8.h->head = (int *)*n;
    DAT_00b0a9b8.h->cnt++;
    return ((G101C_005F84D0 *)n)->Ctor();
}
#pragma code_seg()
