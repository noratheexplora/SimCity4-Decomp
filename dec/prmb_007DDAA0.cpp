void *__cdecl Alloc_0090CF54(unsigned);
struct E_7DDAA0 { int a, b, c; };
struct D_7DDAA0 {
    char pad[0x10];
    E_7DDAA0 *cur, *first, *last;
    E_7DDAA0 **node;
    E_7DDAA0 **map;
    unsigned mapsize;
    void Reserve_008EC5B0(unsigned n, int f);
    void Push(const E_7DDAA0 *v);
};
#pragma code_seg(".text$007DDAA0")
void D_7DDAA0::Push(const E_7DDAA0 *v)
{
    E_7DDAA0 t;
    cur = first;
    if (mapsize - (node - map) < 2)
    {
        Reserve_008EC5B0(1, 0);
    }
    node[1] = (E_7DDAA0 *)Alloc_0090CF54(0x78);
    if (cur)
    {
        *cur = t;
        t = *v;
    }
    node++;
    first = *node;
    last = first + 10;
}
#pragma code_seg()
