struct E238_007FB4D0 { E238_007FB4D0 *next; char pad[368]; };
struct P238_007FB4D0 { int a; int b; E238_007FB4D0 *head; int cnt; E238_007FB4D0 e[88]; };
P238_007FB4D0 *__cdecl Get238_0090D8E0_007FB4D0(int n);
#pragma code_seg(".text$007FB4D0")
P238_007FB4D0 *__cdecl F238_007FB4D0()
{
    P238_007FB4D0 *p = Get238_0090D8E0_007FB4D0(0xf);
    E238_007FB4D0 *prev = 0;
    E238_007FB4D0 *last = 0;
    E238_007FB4D0 *c = &p->e[88 - 1];
    for (int i = 0; i < 88; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_007FB4D0 *)((char *)c - sizeof(E238_007FB4D0));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
