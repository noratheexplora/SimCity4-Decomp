struct V004DEF60_004DEF60 { char *first, *last; void *cap; void Assign(char*, char*, void*); };
struct Q004DEF60_004DEF60 { int vptr; V004DEF60_004DEF60 v; };
struct T004DEF60_004DEF60 { char pad[48]; V004DEF60_004DEF60 v; void F(Q004DEF60_004DEF60 *p); };
#pragma code_seg(".text$004DEF60")
void T004DEF60_004DEF60::F(Q004DEF60_004DEF60 *p) {
    V004DEF60_004DEF60 *s = p ? &p->v : 0;
    if (s != &v) v.Assign(s->first, s->last, &p);
}
#pragma code_seg()
