struct E238_007FB450 { E238_007FB450 *next; char pad[204]; };
struct P238_007FB450 { int a; int b; E238_007FB450 *head; int cnt; E238_007FB450 e[78]; };
P238_007FB450 *__cdecl Get238_0090D8E0_007FB450(int n);
#pragma code_seg(".text$007FB450")
P238_007FB450 *__cdecl F238_007FB450()
{
    P238_007FB450 *p = Get238_0090D8E0_007FB450(0xe);
    E238_007FB450 *prev = 0;
    E238_007FB450 *last = 0;
    E238_007FB450 *c = &p->e[78 - 1];
    for (int i = 0; i < 78; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_007FB450 *)((char *)c - sizeof(E238_007FB450));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
