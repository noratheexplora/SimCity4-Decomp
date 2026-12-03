struct G108P_0061C480 { void *next; int pad; void *head; int cnt; };
struct G108H_0061C480 { int pad; void **Refill(); };
struct G108O_0061C480 { void *Init(int); };
extern G108H_0061C480 DAT_00b0b394;
extern G108P_0061C480 *DAT_00b0b398;
#pragma code_seg(".text$0061C480")
void *G108F_0061C480()
{
    void **n = (void **)DAT_00b0b398->head;
    if (!n) { n = DAT_00b0b394.Refill(); }
    DAT_00b0b398->head = *n;
    DAT_00b0b398->cnt++;
    return ((G108O_0061C480 *)n)->Init(1);
}
#pragma code_seg()
