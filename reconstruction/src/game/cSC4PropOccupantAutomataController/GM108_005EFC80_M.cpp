struct G108P_005EFC80 { void *next; int pad; void *head; int cnt; };
struct G108H_005EFC80 { int pad; G108P_005EFC80 *p; void **Refill(); };
struct G108O_005EFC80 { void *Init(int); };
extern G108H_005EFC80 DAT_00b0a908;
#pragma code_seg(".text$005EFC80")
void *G108F_005EFC80()
{
    void **n = (void **)DAT_00b0a908.p->head;
    if (!n) { n = DAT_00b0a908.Refill(); }
    DAT_00b0a908.p->head = *n;
    DAT_00b0a908.p->cnt++;
    return ((G108O_005EFC80 *)n)->Init(1);
}
#pragma code_seg()
