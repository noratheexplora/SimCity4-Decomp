struct G101H_005D64C0 { int a, b; int *head; int cnt; };
struct G101P_005D64C0 { int pad; G101H_005D64C0 *h; int *Grow(); };
struct G101C_005D64C0 { G101C_005D64C0 *Ctor(); };
extern G101P_005D64C0 DAT_00b0a830;
#pragma code_seg(".text$005D64C0")
char *__cdecl F005D64C0()
{
    int *n = DAT_00b0a830.h->head;
    if (n == 0)
        n = DAT_00b0a830.Grow();
    DAT_00b0a830.h->head = (int *)*n;
    DAT_00b0a830.h->cnt++;
    G101C_005D64C0 *r = ((G101C_005D64C0 *)n)->Ctor();
    return r ? (char *)r + 4 : 0;
}
#pragma code_seg()
