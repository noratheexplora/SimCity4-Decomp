struct G100P_005EDAE0 { void *next; int pad; void *head; int cnt; };
struct G100H_005EDAE0 { int pad; G100P_005EDAE0 *p; void **Refill(); };
extern G100H_005EDAE0 DAT_00b0a908;
#pragma code_seg(".text$005EDAE0")
void **G100F_005EDAE0()
{
    void **n = (void **)DAT_00b0a908.p->head;
    if (!n) { n = DAT_00b0a908.Refill(); }
    DAT_00b0a908.p->head = *n;
    DAT_00b0a908.p->cnt++;
    return n;
}
#pragma code_seg()
