struct G65V_004F5C70 { float x, y, z; };
struct G65N_004F5C70 { G65N_004F5C70 *next, *prev; struct G65E_004F5C70 *data; };
struct G65E_004F5C70 { int id; G65V_004F5C70 v; };
struct G65O_004F5C70 { void Free(G65E_004F5C70 *e); };
struct G65C_004F5C70 {
    char pad[0x24]; G65N_004F5C70 *head; char pad2[8]; int count;
    void Sub(G65V_004F5C70 *v);
    bool Remove(int id);
};
extern G65O_004F5C70 DAT_00b098a8;
void __cdecl G65D_0090CF63(void *p);
#pragma code_seg(".text$004F5C70")
bool G65C_004F5C70::Remove(int id)
{
    G65N_004F5C70 *h = head;
    G65N_004F5C70 *n = h->next;
    while (n != h) {
        G65E_004F5C70 *e = n->data;
        if (e->id == id) {
            Sub(&e->v);
            DAT_00b098a8.Free(e);
            G65N_004F5C70 *nx = n->next;
            G65N_004F5C70 *pv = n->prev;
            pv->next = nx;
            nx->prev = pv;
            G65D_0090CF63(n);
            count--;
            return true;
        }
        n = n->next;
    }
    return false;
}
#pragma code_seg()
