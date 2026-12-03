char *G133_memmove_005F3040(char *d, const char *s, unsigned n);
struct G133E_005F3040 { virtual void *Del(int f); unsigned short ref; };
struct G133V_005F3040 {
    G133E_005F3040 **b, **e;
    void Erase(G133E_005F3040 **f, G133E_005F3040 **l) {
        if (l == e) { e = f; }
        else {
            unsigned n = (char*)e - (char*)l;
            e = (G133E_005F3040 **)(G133_memmove_005F3040((char*)f, (char*)l, n) + n);
        }
    }
    void RemoveAll();
};
#pragma code_seg(".text$005F3040")
void G133V_005F3040::RemoveAll()
{
    G133E_005F3040 **p = b;
    G133E_005F3040 **end = e;
    while (p != end)
    {
        G133E_005F3040 *x = *p;
        if (0 == --x->ref)
        {
            x->Del(1);
        }
        ++p;
    }
    G133E_005F3040 **f = b;
    G133E_005F3040 **l = e;
    G133E_005F3040 **e2 = e;
    if (l == e2)
        e = f;
    else {
        unsigned n = (char*)e2 - (char*)l;
        e = (G133E_005F3040 **)(G133_memmove_005F3040((char*)f, (char*)l, n) + n);
    }
}
#pragma code_seg()
