struct G107P_005D0BC0 { void *next; int pad; void *head; int cnt; };
struct G107H_005D0BC0 { int pad; G107P_005D0BC0 *p; void **Refill(); };
struct G107O_005D0BC0 { void *Ctor(int f); };
extern G107H_005D0BC0 DAT_00b0a808;
#pragma code_seg(".text$005D0BC0")
void *G107F_005D0BC0()
{
    void **n = (void **)DAT_00b0a808.p->head;
    if (!n) { n = DAT_00b0a808.Refill(); }
    DAT_00b0a808.p->head = *n;
    DAT_00b0a808.p->cnt++;
    return ((G107O_005D0BC0 *)n)->Ctor(1);
}
#pragma code_seg()
