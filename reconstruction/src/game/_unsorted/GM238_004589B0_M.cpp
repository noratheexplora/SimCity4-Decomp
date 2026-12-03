struct E238_004589B0 { E238_004589B0 *next; char pad[88]; };
struct P238_004589B0 { int a; int b; E238_004589B0 *head; int cnt; E238_004589B0 e[88]; };
P238_004589B0 *__cdecl Get238_0090D8E0_004589B0(int n);
#pragma code_seg(".text$004589B0")
P238_004589B0 *__cdecl F238_004589B0()
{
    P238_004589B0 *p = Get238_0090D8E0_004589B0(0xd);
    E238_004589B0 *prev = 0;
    E238_004589B0 *last = 0;
    E238_004589B0 *c = &p->e[88 - 1];
    for (int i = 0; i < 88; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_004589B0 *)((char *)c - sizeof(E238_004589B0));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
