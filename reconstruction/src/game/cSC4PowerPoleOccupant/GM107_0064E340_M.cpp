struct G107P_0064E340 { void *next; int pad; void *head; int cnt; };
struct G107H_0064E340 { int pad; G107P_0064E340 *p; void **Refill(); };
struct G107O_0064E340 { void *Ctor(int f); };
extern G107H_0064E340 DAT_00b0c0c8;
#pragma code_seg(".text$0064E340")
void *G107F_0064E340()
{
    void **n = (void **)DAT_00b0c0c8.p->head;
    if (!n) { n = DAT_00b0c0c8.Refill(); }
    DAT_00b0c0c8.p->head = *n;
    DAT_00b0c0c8.p->cnt++;
    return ((G107O_0064E340 *)n)->Ctor(1);
}
#pragma code_seg()
