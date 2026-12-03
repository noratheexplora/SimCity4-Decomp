struct E238_005E5830 { E238_005E5830 *next; char pad[508]; };
struct P238_005E5830 { int a; int b; E238_005E5830 *head; int cnt; E238_005E5830 e[127]; };
P238_005E5830 *__cdecl Get238_0090D8E0_005E5830(int n);
#pragma code_seg(".text$005E5830")
P238_005E5830 *__cdecl F238_005E5830()
{
    P238_005E5830 *p = Get238_0090D8E0_005E5830(0x10);
    E238_005E5830 *prev = 0;
    E238_005E5830 *last = 0;
    E238_005E5830 *c = &p->e[127 - 1];
    for (int i = 0; i < 127; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_005E5830 *)((char *)c - sizeof(E238_005E5830));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
