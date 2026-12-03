struct R121_0052A830 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct Adv121_0052A830;
struct N121_0052A830 { N121_0052A830 *next, *prev; Adv121_0052A830 *adv; R121_0052A830 *obj; unsigned id; };
struct HT121_0052A830 { unsigned Count_00525E80(R121_0052A830 **k); };
struct C121_0052A830 {
    char pad[0xa04];
    N121_0052A830 *head;
    HT121_0052A830 ht;
    void Track_00528ED0(R121_0052A830 *a, unsigned *id, int flag);
    void Handle_0052A380(Adv121_0052A830 *a);
    void F(R121_0052A830 *a);
};
#pragma code_seg(".text$0052A830")
void C121_0052A830::F(R121_0052A830 *a)
{
    R121_0052A830 *k = a;
    if (a && ht.Count_00525E80(&a) > 0) {
        N121_0052A830 *h = head;
        for (N121_0052A830 *n = h->next; n != h; n = n->next) {
            if (n->obj == k) {
                Track_00528ED0(k, &n->id, 0);
                if (n->obj) {
                    R121_0052A830 *t = n->obj;
                    n->obj = 0;
                    t->Rel();
                }
                if (n->adv)
                    Handle_0052A380(n->adv);
                return;
            }
        }
    }
}
#pragma code_seg()
