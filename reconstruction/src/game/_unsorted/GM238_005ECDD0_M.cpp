struct E238_005ECDD0 { E238_005ECDD0 *next; char pad[132]; };
struct P238_005ECDD0 { int a; int b; E238_005ECDD0 *head; int cnt; E238_005ECDD0 e[120]; };
P238_005ECDD0 *__cdecl Get238_0090D8E0_005ECDD0(int n);
#pragma code_seg(".text$005ECDD0")
P238_005ECDD0 *__cdecl F238_005ECDD0()
{
    P238_005ECDD0 *p = Get238_0090D8E0_005ECDD0(0xe);
    E238_005ECDD0 *prev = 0;
    E238_005ECDD0 *last = 0;
    E238_005ECDD0 *c = &p->e[120 - 1];
    for (int i = 0; i < 120; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_005ECDD0 *)((char *)c - sizeof(E238_005ECDD0));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
