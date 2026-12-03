struct E238_005E56D0 { E238_005E56D0 *next; char pad[28]; };
struct P238_005E56D0 { int a; int b; E238_005E56D0 *head; int cnt; E238_005E56D0 e[127]; };
P238_005E56D0 *__cdecl Get238_0090D8E0_005E56D0(int n);
#pragma code_seg(".text$005E56D0")
P238_005E56D0 *__cdecl F238_005E56D0()
{
    P238_005E56D0 *p = Get238_0090D8E0_005E56D0(0xc);
    E238_005E56D0 *prev = 0;
    E238_005E56D0 *last = 0;
    E238_005E56D0 *c = &p->e[127 - 1];
    for (int i = 0; i < 127; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_005E56D0 *)((char *)c - sizeof(E238_005E56D0));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
