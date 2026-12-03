struct gm54X007C3ED0_007C3ED0 { int pad[20]; int mode; };
struct gm54H007C3ED0_007C3ED0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void On(gm54X007C3ED0_007C3ED0 *x); };
struct gm54N007C3ED0_007C3ED0 { gm54N007C3ED0_007C3ED0 *next, *prev; gm54H007C3ED0_007C3ED0 *h; };
struct gm54W007C3ED0_007C3ED0 { char pad[0x11c]; gm54X007C3ED0_007C3ED0 *x; char pad2[0x194 - 0x120]; gm54N007C3ED0_007C3ED0 *head; void F007C3ED0(); };
#pragma code_seg(".text$007C3ED0")
void gm54W007C3ED0_007C3ED0::F007C3ED0()
{
    x->mode = 2;
    gm54N007C3ED0_007C3ED0 *n = head->next;
    while (n != head) {
        gm54H007C3ED0_007C3ED0 *h = n->h;
        n = n->next;
        h->On(x);
    }
}
#pragma code_seg()
