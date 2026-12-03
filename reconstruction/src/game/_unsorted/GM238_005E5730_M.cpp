struct E238_005E5730 { E238_005E5730 *next; char pad[60]; };
struct P238_005E5730 { int a; int b; E238_005E5730 *head; int cnt; E238_005E5730 e[127]; };
P238_005E5730 *__cdecl Get238_0090D8E0_005E5730(int n);
#pragma code_seg(".text$005E5730")
P238_005E5730 *__cdecl F238_005E5730()
{
    P238_005E5730 *p = Get238_0090D8E0_005E5730(0xd);
    E238_005E5730 *prev = 0;
    E238_005E5730 *last = 0;
    E238_005E5730 *c = &p->e[127 - 1];
    for (int i = 0; i < 127; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_005E5730 *)((char *)c - sizeof(E238_005E5730));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
