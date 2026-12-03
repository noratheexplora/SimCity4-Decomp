void *__cdecl G196_New_0090CF54(unsigned n);
struct G196Rc_00738230 { int l, t, r, b; };
struct G196N_00738230 { G196N_00738230 *next; unsigned val; };
struct G196M_00738230 {
    char pad[0xe4]; int shift; int w; char p2[4]; G196N_00738230 **cells;
    void SDSAdd(unsigned v, const G196Rc_00738230 *rc);
};
#pragma code_seg(".text$00738230")
void G196M_00738230::SDSAdd(unsigned v, const G196Rc_00738230 *rc)
{
    int sh = shift;
    int m = (1 << sh) - 1;
    int x0 = rc->l >> sh;
    int y0 = rc->t >> sh;
    int x1 = (rc->r + m) >> sh;
    int y1 = (rc->b + m) >> sh;
    for (int x = x0; x < x1; x++) {
        for (int y = y0; y < y1; y++) {
            G196N_00738230 **slot = &cells[w * y + x];
            G196N_00738230 *n = (G196N_00738230 *)G196_New_0090CF54(8);
            if (&n->val)
                n->val = v;
            n->next = 0;
            n->next = *slot;
            *slot = n;
        }
    }
}
#pragma code_seg()
