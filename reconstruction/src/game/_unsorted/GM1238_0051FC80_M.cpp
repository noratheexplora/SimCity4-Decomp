//@@block 0051FC80
void __cdecl Free51(void *);
struct Str51 {
    unsigned vt; char *b, *e, *c; unsigned f;
    __forceinline ~Str51()
    {
        *(volatile unsigned *)&vt = 0xa80810;
        char *t = *(char * volatile *)&b;
        if (t)
            Free51(t);
    }
};
struct N51 { N51 *next; int key; Str51 a, b, c; };
struct C51 {
    int p0; N51 **b, **e; int pc; unsigned count;
    void Clear();
};
#pragma code_seg(".text$0051FC80")
void C51::Clear()
{
    for (unsigned i = 0; i < (unsigned)(e - b); i++)
    {
        N51 *n = b[i];
        while (n)
        {
            N51 *nx = n->next;
            n->~N51();
            Free51(n);
            n = nx;
        }
        b[i] = 0;
    }
    count = 0;
}
#pragma code_seg()








