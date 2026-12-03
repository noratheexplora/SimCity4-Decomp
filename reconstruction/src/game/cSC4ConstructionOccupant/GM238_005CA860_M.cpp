struct E238_005CA860 { E238_005CA860 *next; char pad[412]; };
struct P238_005CA860 { int a; int b; E238_005CA860 *head; int cnt; E238_005CA860 e[78]; };
P238_005CA860 *__cdecl Get238_0090D8E0_005CA860(int n);
#pragma code_seg(".text$005CA860")
P238_005CA860 *__cdecl F238_005CA860()
{
    P238_005CA860 *p = Get238_0090D8E0_005CA860(0xf);
    E238_005CA860 *prev = 0;
    E238_005CA860 *last = 0;
    E238_005CA860 *c = &p->e[78 - 1];
    for (int i = 0; i < 78; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_005CA860 *)((char *)c - sizeof(E238_005CA860));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
