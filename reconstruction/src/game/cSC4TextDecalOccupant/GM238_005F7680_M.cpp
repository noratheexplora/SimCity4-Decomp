struct E238_005F7680 { E238_005F7680 *next; char pad[184]; };
struct P238_005F7680 { int a; int b; E238_005F7680 *head; int cnt; E238_005F7680 e[87]; };
P238_005F7680 *__cdecl Get238_0090D8E0_005F7680(int n);
#pragma code_seg(".text$005F7680")
P238_005F7680 *__cdecl F238_005F7680()
{
    P238_005F7680 *p = Get238_0090D8E0_005F7680(0xe);
    E238_005F7680 *prev = 0;
    E238_005F7680 *last = 0;
    E238_005F7680 *c = &p->e[87 - 1];
    for (int i = 0; i < 87; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_005F7680 *)((char *)c - sizeof(E238_005F7680));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
