struct G100P_00652FE0 { void *next; int pad; void *head; int cnt; };
struct G100H_00652FE0 { int pad; G100P_00652FE0 *p; void **Refill(); };
extern G100H_00652FE0 DAT_00b0cdb8;
#pragma code_seg(".text$00652FE0")
void **G100F_00652FE0()
{
    void **n = (void **)DAT_00b0cdb8.p->head;
    if (!n) { n = DAT_00b0cdb8.Refill(); }
    DAT_00b0cdb8.p->head = *n;
    DAT_00b0cdb8.p->cnt++;
    return n;
}
#pragma code_seg()
