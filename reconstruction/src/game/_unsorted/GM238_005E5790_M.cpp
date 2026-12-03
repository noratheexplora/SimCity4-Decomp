struct E238_005E5790 { E238_005E5790 *next; char pad[124]; };
struct P238_005E5790 { int a; int b; E238_005E5790 *head; int cnt; E238_005E5790 e[127]; };
P238_005E5790 *__cdecl Get238_0090D8E0_005E5790(int n);
#pragma code_seg(".text$005E5790")
P238_005E5790 *__cdecl F238_005E5790()
{
    P238_005E5790 *p = Get238_0090D8E0_005E5790(0xe);
    E238_005E5790 *prev = 0;
    E238_005E5790 *last = 0;
    E238_005E5790 *c = &p->e[127 - 1];
    for (int i = 0; i < 127; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_005E5790 *)((char *)c - sizeof(E238_005E5790));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
