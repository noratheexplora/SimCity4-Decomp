struct N70_0070F9C0 { N70_0070F9C0 *next; int pad; short key; };
struct A70_0070F9C0 { char pad[0x10]; N70_0070F9C0 *head; };
struct C70_0070F9C0 { short *F(A70_0070F9C0 *a, short k); };
#pragma code_seg(".text$0070F9C0")
short *C70_0070F9C0::F(A70_0070F9C0 *a, short k)
{
    N70_0070F9C0 *h = a->head;
    for (N70_0070F9C0 *n = h->next; n != h; n = n->next) {
        short *q = &n->key;
        if (*q == k) return q;
    }
    return 0;
}
#pragma code_seg()

