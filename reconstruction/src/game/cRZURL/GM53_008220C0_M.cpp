struct G53V_008220C0 { char *first, *last; void *cap; void *Assign(char*, char*, void*); };
struct G53Q_008220C0 { int vptr; G53V_008220C0 v; };
struct G53T_008220C0 { char pad[0x70]; G53V_008220C0 v; void F(G53Q_008220C0 *p); };
#pragma code_seg(".text$008220C0")
void G53T_008220C0::F(G53Q_008220C0 *p) {
    G53V_008220C0 *s = p ? &p->v : 0;
    if (s != &v) v.Assign(s->first, s->last, &p);
}
#pragma code_seg()
