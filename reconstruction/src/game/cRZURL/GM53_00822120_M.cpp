struct G53V_00822120 { char *first, *last; void *cap; void *Assign(char*, char*, void*); };
struct G53Q_00822120 { int vptr; G53V_00822120 v; };
struct G53T_00822120 { char pad[0x98]; G53V_00822120 v; void F(G53Q_00822120 *p); };
#pragma code_seg(".text$00822120")
void G53T_00822120::F(G53Q_00822120 *p) {
    G53V_00822120 *s = p ? &p->v : 0;
    if (s != &v) v.Assign(s->first, s->last, &p);
}
#pragma code_seg()
