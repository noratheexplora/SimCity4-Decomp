struct G107P_005F5CE0 { void *next; int pad; void *head; int cnt; };
struct G107H_005F5CE0 { int pad; G107P_005F5CE0 *p; void **Refill(); };
struct G107O_005F5CE0 { void *Ctor(int f); };
extern G107H_005F5CE0 DAT_00b0a96c;
#pragma code_seg(".text$005F5CE0")
void *G107F_005F5CE0()
{
    void **n = (void **)DAT_00b0a96c.p->head;
    if (!n) { n = DAT_00b0a96c.Refill(); }
    DAT_00b0a96c.p->head = *n;
    DAT_00b0a96c.p->cnt++;
    return ((G107O_005F5CE0 *)n)->Ctor(1);
}
#pragma code_seg()
