struct G53V_00822060 { char *first, *last; void *cap; void *Assign(char*, char*, void*); };
struct G53Q_00822060 { int vptr; G53V_00822060 v; };
struct G53T_00822060 { char pad[0x48]; G53V_00822060 v; void F(G53Q_00822060 *p); };
#pragma code_seg(".text$00822060")
void G53T_00822060::F(G53Q_00822060 *p) {
    G53V_00822060 *s = p ? &p->v : 0;
    if (s != &v) v.Assign(s->first, s->last, &p);
}
#pragma code_seg()
