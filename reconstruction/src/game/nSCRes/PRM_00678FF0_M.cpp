void *__cdecl Mm_009EEB70(void *d, const void *s, unsigned n);
void __cdecl Del_005E5620(void *p);
struct E_00678FF0 { void D(); };
struct Sub_00678FF0 { void M(); };
struct S_00678FF0 {
    char pad[0x6c]; Sub_00678FF0 s; char pad2[0x80 - 0x6d]; E_00678FF0 **st; E_00678FF0 **fin;
    void F();
};
#pragma code_seg(".text$00678FF0")
void S_00678FF0::F()
{
    s.M();
    int i = 0;
    if (i < (unsigned)(fin - st))
    {
        do
        {
            E_00678FF0 *o = (*(E_00678FF0 ** volatile*)&st)[i];
            if (o)
            {
                o->D();
                Del_005E5620(o);
            }
            i++;
        }
        while (i < (unsigned)(fin - st));
    }
    E_00678FF0 **f = st;
    E_00678FF0 **l = fin;
    E_00678FF0 ** c_107 = fin;
    E_00678FF0 **e2 = c_107;
    E_00678FF0 **r;
    if (l == e2)
    {
        r = f;
    }
    else
    {
        unsigned c = (char *)e2 - (char *)l;
        r = (E_00678FF0 **)((char *)Mm_009EEB70(f, l, c) + c);
    }
    fin = r;
}
#pragma code_seg()
