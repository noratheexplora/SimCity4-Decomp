struct G128U_00577A70 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Close(); };
struct G128N_00577A70 { G128N_00577A70 *next; G128N_00577A70 *prev; G128U_00577A70 *val; };
struct G128B_00577A70 { void Shut_005779C0(); };
void __cdecl Del_0090CF63(void *p);
struct G128D_00577A70 {
  char pad0[8]; bool active; char pad[3]; G128N_00577A70 *head; char busy;
  bool Shutdown();
};
#pragma code_seg(".text$00577A70")
bool G128D_00577A70::Shutdown()
{
    if (active) {
        G128N_00577A70 *h = head;
        busy = 1;
        for (G128N_00577A70 *p = h->next; p != h; p = p->next) {
            G128U_00577A70 *u = p->val;
            u->Close();
            u->v2();
        }
        G128N_00577A70 *q = head->next;
        while (q != head) {
            G128N_00577A70 *d = q;
            q = q->next;
            Del_0090CF63(d);
        }
        head->next = head;
        head->prev = head;
        busy = 0;
        ((G128B_00577A70 *)((char *)this - 8))->Shut_005779C0();
        active = 0;
    }
    return true;
}
#pragma code_seg()
