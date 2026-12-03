struct E238_005DEB50 { E238_005DEB50 *next; char pad[236]; };
struct P238_005DEB50 { int a; int b; E238_005DEB50 *head; int cnt; E238_005DEB50 e[68]; };
P238_005DEB50 *__cdecl Get238_0090D8E0_005DEB50(int n);
#pragma code_seg(".text$005DEB50")
P238_005DEB50 *__cdecl F238_005DEB50()
{
    P238_005DEB50 *p = Get238_0090D8E0_005DEB50(0xe);
    E238_005DEB50 *prev = 0;
    E238_005DEB50 *last = 0;
    E238_005DEB50 *c = &p->e[68 - 1];
    for (int i = 0; i < 68; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_005DEB50 *)((char *)c - sizeof(E238_005DEB50));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
