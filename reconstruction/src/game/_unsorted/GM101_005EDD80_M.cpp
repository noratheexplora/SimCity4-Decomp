struct G101H_005EDD80 { int a, b; int *head; int cnt; };
struct G101P_005EDD80 { int pad; G101H_005EDD80 *h; int *Grow(); };
extern G101P_005EDD80 DAT_00b0a914;
#pragma code_seg(".text$005EDD80")
int *__cdecl F005EDD80()
{
    int *n = (int *)DAT_00b0a914.h->head;
    if (n == 0) {
        n = DAT_00b0a914.Grow();
    }
    DAT_00b0a914.h->head = (int *)*n;
    DAT_00b0a914.h->cnt++;
    return n;
}
#pragma code_seg()
