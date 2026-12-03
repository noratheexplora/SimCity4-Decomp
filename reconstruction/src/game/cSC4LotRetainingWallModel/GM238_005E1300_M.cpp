struct E238_005E1300 { E238_005E1300 *next; char pad[172]; };
struct P238_005E1300 { int a; int b; E238_005E1300 *head; int cnt; E238_005E1300 e[93]; };
P238_005E1300 *__cdecl Get238_0090D8E0_005E1300(int n);
#pragma code_seg(".text$005E1300")
P238_005E1300 *__cdecl F238_005E1300()
{
    P238_005E1300 *p = Get238_0090D8E0_005E1300(0xe);
    E238_005E1300 *prev = 0;
    E238_005E1300 *last = 0;
    E238_005E1300 *c = &p->e[93 - 1];
    for (int i = 0; i < 93; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_005E1300 *)((char *)c - sizeof(E238_005E1300));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
