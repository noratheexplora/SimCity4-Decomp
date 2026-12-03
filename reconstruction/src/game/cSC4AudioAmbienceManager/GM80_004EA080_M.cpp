struct G80U_004EA080 { virtual void u0(); virtual void u1(); virtual void Release(); };
struct G80N_004EA080 { G80N_004EA080 *next; G80N_004EA080 *prev; G80U_004EA080 *occ; char pad[0xc]; void *buf; char pad2[0x24-0x1c]; bool active; };
void __cdecl G80Del_0090CF63(void *p);
struct G80X_004EA080 {
  char pad[0x4c]; G80N_004EA080 *head;
  void RemSnd_004E8BF0(G80U_004EA080 *o, unsigned a);
  bool Remove(G80U_004EA080 *o, unsigned a);
};
#pragma code_seg(".text$004EA080")
bool G80X_004EA080::Remove(G80U_004EA080 *o, unsigned a)
{
    if (o == 0) return false;
    G80N_004EA080 *h = head;
    for (G80N_004EA080 *n = h->next; n != h; n = n->next) {
        if (n->occ == o) {
            if (n->active) {
                RemSnd_004E8BF0(n->occ, a);
                n->active = false;
            }
            n->occ->Release();
            G80N_004EA080 *nx = n->next;
            G80N_004EA080 *pv = n->prev;
            pv->next = nx;
            nx->prev = pv;
            if (n->buf) G80Del_0090CF63(n->buf);
            G80Del_0090CF63(n);
            return true;
        }
    }
    return false;
}
#pragma code_seg()
