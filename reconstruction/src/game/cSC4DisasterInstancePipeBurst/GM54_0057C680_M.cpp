struct gm54O0057C680_0057C680 { virtual void v0(); virtual void v1(); virtual void Rel(); virtual void v3(); virtual void Del(int); };
struct gm54N0057C680_0057C680 { gm54N0057C680_0057C680 *next, *prev; int pad[3]; int a, b; int pad2[2]; gm54O0057C680_0057C680 *obj; };
struct gm54L0057C680_0057C680 { char pad[0x28]; gm54N0057C680_0057C680 *head; void F0057C680(int a, int b); };
void Free90cf63(void *p);
#pragma code_seg(".text$0057C680")
void gm54L0057C680_0057C680::F0057C680(int a, int b)
{
    gm54N0057C680_0057C680 *h = head;
    for (gm54N0057C680_0057C680 *n = h->next; n != h; n = n->next) {
        if (n->a == a && n->b == b) {
            if (n->obj) {
                n->obj->Del(1);
                n->obj->Rel();
                n->obj = 0;
            }
            gm54N0057C680_0057C680 *nx = n->next, *pv = n->prev;
            pv->next = nx;
            nx->prev = pv;
            Free90cf63(n);
            return;
        }
    }
}
#pragma code_seg()
