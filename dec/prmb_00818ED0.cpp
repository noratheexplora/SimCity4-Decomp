//@@block 00818ED0
struct gm1253_B_V { char *first, *last; void *cap; void *Assign(char*, char*, void*); };
struct gm1253_B_Q0 { int vptr; };
struct gm1253_B_Q : gm1253_B_Q0, gm1253_B_V { };
struct gm1253_B_T { gm1253_B_V v; void F(); };
#pragma code_seg(".text$00818ED0")
void gm1253_B_T::F()
{
    gm1253_B_Q *p;
    gm1253_B_V *s = p;
    if (s != &v)
    {
        int tag;
        v.Assign(s->first, s->last, &tag);
    }
}
#pragma code_seg()
