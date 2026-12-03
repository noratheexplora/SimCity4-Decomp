struct V008220F0_008220F0 { char *first, *last; void *cap; void Assign(char*, char*, void*); };
struct Q008220F0_008220F0 { int vptr; V008220F0_008220F0 v; };
struct T008220F0_008220F0 { char pad[132]; V008220F0_008220F0 v; void F(Q008220F0_008220F0 *p); };
#pragma code_seg(".text$008220F0")
void T008220F0_008220F0::F(Q008220F0_008220F0 *p) {
    V008220F0_008220F0 *s = p ? &p->v : 0;
    if (s != &v) v.Assign(s->first, s->last, &p);
}
#pragma code_seg()
