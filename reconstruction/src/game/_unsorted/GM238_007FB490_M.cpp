struct E238_007FB490 { E238_007FB490 *next; char pad[40]; };
struct P238_007FB490 { int a; int b; E238_007FB490 *head; int cnt; E238_007FB490 e[92]; };
P238_007FB490 *__cdecl Get238_0090D8E0_007FB490(int n);
#pragma code_seg(".text$007FB490")
P238_007FB490 *__cdecl F238_007FB490()
{
    P238_007FB490 *p = Get238_0090D8E0_007FB490(0xc);
    E238_007FB490 *prev = 0;
    E238_007FB490 *last = 0;
    E238_007FB490 *c = &p->e[92 - 1];
    for (int i = 0; i < 92; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_007FB490 *)((char *)c - sizeof(E238_007FB490));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
