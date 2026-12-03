struct E238_008019A0 { E238_008019A0 *next; char pad[160]; };
struct P238_008019A0 { int a; int b; E238_008019A0 *head; int cnt; E238_008019A0 e[99]; };
P238_008019A0 *__cdecl Get238_0090D8E0_008019A0(int n);
#pragma code_seg(".text$008019A0")
P238_008019A0 *__cdecl F238_008019A0()
{
    P238_008019A0 *p = Get238_0090D8E0_008019A0(0xe);
    E238_008019A0 *prev = 0;
    E238_008019A0 *last = 0;
    E238_008019A0 *c = &p->e[99 - 1];
    for (int i = 0; i < 99; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_008019A0 *)((char *)c - sizeof(E238_008019A0));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
