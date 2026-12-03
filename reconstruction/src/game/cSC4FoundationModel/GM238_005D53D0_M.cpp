struct E238_005D53D0 { E238_005D53D0 *next; char pad[628]; };
struct P238_005D53D0 { int a; int b; E238_005D53D0 *head; int cnt; E238_005D53D0 e[103]; };
P238_005D53D0 *__cdecl Get238_0090D8E0_005D53D0(int n);
#pragma code_seg(".text$005D53D0")
P238_005D53D0 *__cdecl F238_005D53D0()
{
    P238_005D53D0 *p = Get238_0090D8E0_005D53D0(0x10);
    E238_005D53D0 *prev = 0;
    E238_005D53D0 *last = 0;
    E238_005D53D0 *c = &p->e[103 - 1];
    for (int i = 0; i < 103; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_005D53D0 *)((char *)c - sizeof(E238_005D53D0));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
