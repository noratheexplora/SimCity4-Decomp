struct G53V_00822000 { char *first, *last; void *cap; void *Assign(char*, char*, void*); };
struct G53Q_00822000 { int vptr; G53V_00822000 v; };
struct G53T_00822000 { char pad[0x20]; G53V_00822000 v; void F(G53Q_00822000 *p); };
#pragma code_seg(".text$00822000")
void G53T_00822000::F(G53Q_00822000 *p) {
    G53V_00822000 *s = p ? &p->v : 0;
    if (s != &v) v.Assign(s->first, s->last, &p);
}
#pragma code_seg()
