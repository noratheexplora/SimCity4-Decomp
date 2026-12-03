struct V00822090_00822090 { char *first, *last; void *cap; void Assign(char*, char*, void*); };
struct Q00822090_00822090 { int vptr; V00822090_00822090 v; };
struct T00822090_00822090 { char pad[92]; V00822090_00822090 v; void F(Q00822090_00822090 *p); };
#pragma code_seg(".text$00822090")
void T00822090_00822090::F(Q00822090_00822090 *p) {
    V00822090_00822090 *s = p ? &p->v : 0;
    if (s != &v) v.Assign(s->first, s->last, &p);
}
#pragma code_seg()
