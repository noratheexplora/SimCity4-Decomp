struct V00822150_00822150 { char *first, *last; void *cap; void Assign(char*, char*, void*); };
struct Q00822150_00822150 { int vptr; V00822150_00822150 v; };
struct T00822150_00822150 { char pad[172]; V00822150_00822150 v; void F(Q00822150_00822150 *p); };
#pragma code_seg(".text$00822150")
void T00822150_00822150::F(Q00822150_00822150 *p) {
    V00822150_00822150 *s = p ? &p->v : 0;
    if (s != &v) v.Assign(s->first, s->last, &p);
}
#pragma code_seg()
