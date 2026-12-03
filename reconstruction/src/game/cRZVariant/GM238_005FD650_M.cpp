struct E238_005FD650 { E238_005FD650 *next; char pad[24]; };
struct P238_005FD650 { int a; int b; E238_005FD650 *head; int cnt; E238_005FD650 e[72]; };
P238_005FD650 *__cdecl Get238_0090D8E0_005FD650(int n);
#pragma code_seg(".text$005FD650")
P238_005FD650 *__cdecl F238_005FD650()
{
    P238_005FD650 *p = Get238_0090D8E0_005FD650(0xb);
    E238_005FD650 *prev = 0;
    E238_005FD650 *last = 0;
    E238_005FD650 *c = &p->e[72 - 1];
    for (int i = 0; i < 72; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_005FD650 *)((char *)c - sizeof(E238_005FD650));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
