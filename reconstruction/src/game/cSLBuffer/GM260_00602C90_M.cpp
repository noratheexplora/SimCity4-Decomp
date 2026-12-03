struct V00602C90_00602C90 { char *first, *last; void *cap; void Assign(char*, char*, void*); };
struct Q00602C90_00602C90 { int vptr; V00602C90_00602C90 v; };
struct T00602C90_00602C90 { char pad[24]; V00602C90_00602C90 v; void F(Q00602C90_00602C90 *p); };
#pragma code_seg(".text$00602C90")
void T00602C90_00602C90::F(Q00602C90_00602C90 *p) {
    V00602C90_00602C90 *s = p ? &p->v : 0;
    if (s != &v) v.Assign(s->first, s->last, &p);
}
#pragma code_seg()
