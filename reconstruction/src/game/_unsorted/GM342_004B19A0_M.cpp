void *__cdecl Memmove_009EEB70(void *d, const void *s, unsigned n);
struct E4B_004B19A0 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct V4B_004B19A0 { E4B_004B19A0 **start; E4B_004B19A0 **finish; };
#pragma code_seg(".text$004B19A0")
void __stdcall FUN_004b19a0(V4B_004B19A0 *v)
{
    E4B_004B19A0 **p = v->start;
    if (p != v->finish) {
        do {
            if (*p) (*p)->Rel();
            p++;
        } while (p != v->finish);
    }
    E4B_004B19A0 **f = v->start;
    E4B_004B19A0 **l = v->finish;
    E4B_004B19A0 **e2 = v->finish;
    E4B_004B19A0 **r;
    if (l == e2)
        r = f;
    else {
        unsigned c = (char*)e2 - (char*)l;
        r = (E4B_004B19A0**)((char*)Memmove_009EEB70(f, l, c) + c);
    }
    v->finish = r;
}
#pragma code_seg()
