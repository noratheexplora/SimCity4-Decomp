struct V00822030_00822030 { char *first, *last; void *cap; void Assign(char*, char*, void*); };
struct Q00822030_00822030 { int vptr; V00822030_00822030 v; };
struct T00822030_00822030 { char pad[52]; V00822030_00822030 v; void F(Q00822030_00822030 *p); };
#pragma code_seg(".text$00822030")
void T00822030_00822030::F(Q00822030_00822030 *p) {
    V00822030_00822030 *s = p ? &p->v : 0;
    if (s != &v) v.Assign(s->first, s->last, &p);
}
#pragma code_seg()
