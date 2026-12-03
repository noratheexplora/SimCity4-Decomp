struct G143P_004FA180 {
    virtual void p0(); virtual void p1(); virtual void p2();
    virtual void Set(int id, int v, int x);
};
struct G143L_004FA180 { G143L_004FA180 *next; G143L_004FA180 *prev; void *item; };
struct G143E_004FA180 {
    char pad[0x10]; G143P_004FA180 *obj; int pad14; int ival; float fval;
    char pad2[0x4c - 0x20]; G143L_004FA180 *list; int flag;
    void A_004F9050(); void B_004F9B90(); void C_004F9C10();
};
struct G143_004FA180 {
    char pad[0x48]; G143L_004FA180 *head;
    bool F();
};
#pragma code_seg(".text$004FA180")
bool G143_004FA180::F()
{
    G143L_004FA180 *h = head;
    for (G143L_004FA180 *n = h->next; n != h; n = n->next) {
        G143E_004FA180 *e = (G143E_004FA180*)n->item;
        e->obj->Set(0x15, (int)(e->ival * e->fval), 0);
        if (e->list->next != e->list || e->flag) e->A_004F9050();
        e->B_004F9B90();
        e->C_004F9C10();
    }
    return true;
}
#pragma code_seg()
