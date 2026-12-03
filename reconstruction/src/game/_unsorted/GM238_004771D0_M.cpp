struct E238_004771D0 { E238_004771D0 *next; char pad[100]; };
struct P238_004771D0 { int a; int b; E238_004771D0 *head; int cnt; E238_004771D0 e[78]; };
P238_004771D0 *__cdecl Get238_0090D8E0_004771D0(int n);
#pragma code_seg(".text$004771D0")
P238_004771D0 *__cdecl F238_004771D0()
{
    P238_004771D0 *p = Get238_0090D8E0_004771D0(0xd);
    E238_004771D0 *prev = 0;
    E238_004771D0 *last = 0;
    E238_004771D0 *c = &p->e[78 - 1];
    for (int i = 0; i < 78; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_004771D0 *)((char *)c - sizeof(E238_004771D0));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
