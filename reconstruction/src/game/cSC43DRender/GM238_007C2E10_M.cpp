struct E238_007C2E10 { E238_007C2E10 *next; char pad[48]; };
struct P238_007C2E10 { int a; int b; E238_007C2E10 *head; int cnt; E238_007C2E10 e[78]; };
P238_007C2E10 *__cdecl Get238_0090D8E0_007C2E10(int n);
#pragma code_seg(".text$007C2E10")
P238_007C2E10 *__cdecl F238_007C2E10()
{
    P238_007C2E10 *p = Get238_0090D8E0_007C2E10(0xc);
    E238_007C2E10 *prev = 0;
    E238_007C2E10 *last = 0;
    E238_007C2E10 *c = &p->e[78 - 1];
    for (int i = 0; i < 78; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_007C2E10 *)((char *)c - sizeof(E238_007C2E10));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
