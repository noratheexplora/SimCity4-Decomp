struct G106P_00653560 { void *next; int pad; void *head; int cnt; };
struct G106H_00653560 { int pad; G106P_00653560 *p; void **Refill_0090CF9A(); };
extern G106H_00653560 DAT_00b0cdb8;
struct G106O_00653560 { G106O_00653560* Ctor_006530B0(int a); };
#pragma code_seg(".text$00653560")
void* G106_Create_00653560()
{
    void **n = (void **)DAT_00b0cdb8.p->head;
    if (!n) { n = DAT_00b0cdb8.Refill_0090CF9A(); }
    DAT_00b0cdb8.p->head = *n;
    DAT_00b0cdb8.p->cnt++;
    G106O_00653560* o = ((G106O_00653560*)n)->Ctor_006530B0(1);
    if (o) return (char*)o + 4;
    return 0;
}
#pragma code_seg()
