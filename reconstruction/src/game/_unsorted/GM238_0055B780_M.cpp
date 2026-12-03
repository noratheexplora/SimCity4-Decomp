struct E238_0055B780 { E238_0055B780 *next; char pad[692]; };
struct P238_0055B780 { int a; int b; E238_0055B780 *head; int cnt; E238_0055B780 e[94]; };
P238_0055B780 *__cdecl Get238_0090D8E0_0055B780(int n);
#pragma code_seg(".text$0055B780")
P238_0055B780 *__cdecl F238_0055B780()
{
    P238_0055B780 *p = Get238_0090D8E0_0055B780(0x10);
    E238_0055B780 *prev = 0;
    E238_0055B780 *last = 0;
    E238_0055B780 *c = &p->e[94 - 1];
    for (int i = 0; i < 94; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_0055B780 *)((char *)c - sizeof(E238_0055B780));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
