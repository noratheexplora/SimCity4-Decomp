void *__cdecl Memmove_009EEB70(void *d, const void *s, unsigned n);
void __cdecl Del_005E5620(void *p);
struct E_00706B60 { void D_00705D10(); };
struct S_00706B60 { char pad[0x10]; E_00706B60 **start, **finish; };
#pragma code_seg(".text$00706B60")
void __stdcall F_00706B60(S_00706B60 *t)
{
    E_00706B60 **p = t->start;
    if (p != t->finish) {
        do {
            E_00706B60 *o = *p;
            if (o) {
                o->D_00705D10();
                Del_005E5620(o);
            }
            p++;
        } while (p != t->finish);
    }
    E_00706B60 **f = t->start;
    E_00706B60 **l = t->finish;
    E_00706B60 **e2 = t->finish;
    E_00706B60 **r;
    if (l == e2)
        r = f;
    else {
        unsigned c = (char*)e2 - (char*)l;
        r = (E_00706B60**)((char*)Memmove_009EEB70(f, l, c) + c);
    }
    t->finish = r;
}
#pragma code_seg()
