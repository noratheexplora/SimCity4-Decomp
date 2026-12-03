struct E238_005EBDB0 { E238_005EBDB0 *next; char pad[44]; };
struct P238_005EBDB0 { int a; int b; E238_005EBDB0 *head; int cnt; E238_005EBDB0 e[85]; };
P238_005EBDB0 *__cdecl Get238_0090D8E0_005EBDB0(int n);
#pragma code_seg(".text$005EBDB0")
P238_005EBDB0 *__cdecl F238_005EBDB0()
{
    P238_005EBDB0 *p = Get238_0090D8E0_005EBDB0(0xc);
    E238_005EBDB0 *prev = 0;
    E238_005EBDB0 *last = 0;
    E238_005EBDB0 *c = &p->e[85 - 1];
    for (int i = 0; i < 85; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_005EBDB0 *)((char *)c - sizeof(E238_005EBDB0));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
