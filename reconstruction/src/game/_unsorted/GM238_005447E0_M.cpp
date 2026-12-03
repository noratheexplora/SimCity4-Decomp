struct E238_005447E0 { E238_005447E0 *next; char pad[620]; };
struct P238_005447E0 { int a; int b; E238_005447E0 *head; int cnt; E238_005447E0 e[105]; };
P238_005447E0 *__cdecl Get238_0090D8E0_005447E0(int n);
#pragma code_seg(".text$005447E0")
P238_005447E0 *__cdecl F238_005447E0()
{
    P238_005447E0 *p = Get238_0090D8E0_005447E0(0x10);
    E238_005447E0 *prev = 0;
    E238_005447E0 *last = 0;
    E238_005447E0 *c = &p->e[105 - 1];
    for (int i = 0; i < 105; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_005447E0 *)((char *)c - sizeof(E238_005447E0));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
