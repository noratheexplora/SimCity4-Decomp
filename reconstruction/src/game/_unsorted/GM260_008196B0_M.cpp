struct V008196B0_008196B0 { char *first, *last; void *cap; void Assign(char*, char*, void*); };
struct Q008196B0_008196B0 { int vptr; V008196B0_008196B0 v; };
struct T008196B0_008196B0 { char pad[88]; V008196B0_008196B0 v; void F(Q008196B0_008196B0 *p); };
#pragma code_seg(".text$008196B0")
void T008196B0_008196B0::F(Q008196B0_008196B0 *p) {
    V008196B0_008196B0 *s = p ? &p->v : 0;
    if (s != &v) v.Assign(s->first, s->last, &p);
}
#pragma code_seg()
