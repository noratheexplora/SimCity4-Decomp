struct G129_R_006B9400 { int l, t, r, b; };
struct G129_O_006B9400 { int pad[3]; G129_R_006B9400* rc; };
struct G129_L_006B9400 { G129_L_006B9400* next; G129_L_006B9400* prev; G129_O_006B9400* val; };
struct G129_C_006B9400 {
    char pad[0x30];
    G129_L_006B9400* head;
    G129_O_006B9400* F(int x, int y);
};
#pragma code_seg(".text$006B9400")
G129_O_006B9400* G129_C_006B9400::F(int x, int y)
{
    G129_L_006B9400* h = head;
    G129_O_006B9400* res = 0;
    for (G129_L_006B9400* n = h->next; n != h; n = n->next) {
        G129_R_006B9400* r = n->val->rc;
        if (x >= r->l && y >= r->t && x < r->r && y < r->b) { res = n->val; break; }
    }
    return res;
}
#pragma code_seg()
