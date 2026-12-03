struct G128S_006B9880 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void W(int a); virtual void C(unsigned n); };
struct G128N_006B9880 { G128N_006B9880 *next; G128N_006B9880 *prev; struct G128E_006B9880 *val; };
struct G128E_006B9880 { void Write_006BA900(G128S_006B9880 *s); };
struct G128L_006B9880 {
  char pad[0x28]; G128N_006B9880 *head;
  bool Write(G128S_006B9880 *s);
};
#pragma code_seg(".text$006B9880")
bool G128L_006B9880::Write(G128S_006B9880 *s)
{
    s->W(3);
    unsigned n = 0;
    for (G128N_006B9880 *p = head->next; p != head; p = p->next) n++;
    s->C(n);
    G128N_006B9880 *h = head;
    for (G128N_006B9880 *p = h->next; p != h; p = p->next) p->val->Write_006BA900(s);
    return true;
}
#pragma code_seg()
