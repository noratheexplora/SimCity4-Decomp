struct E238_005FD6B0 { E238_005FD6B0 *next; char pad[52]; };
struct P238_005FD6B0 { int a; int b; E238_005FD6B0 *head; int cnt; E238_005FD6B0 e[72]; };
P238_005FD6B0 *__cdecl Get238_0090D8E0_005FD6B0(int n);
#pragma code_seg(".text$005FD6B0")
P238_005FD6B0 *__cdecl F238_005FD6B0()
{
    P238_005FD6B0 *p = Get238_0090D8E0_005FD6B0(0xc);
    E238_005FD6B0 *prev = 0;
    E238_005FD6B0 *last = 0;
    E238_005FD6B0 *c = &p->e[72 - 1];
    for (int i = 0; i < 72; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_005FD6B0 *)((char *)c - sizeof(E238_005FD6B0));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
