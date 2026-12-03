struct E238_004F5290 { E238_004F5290 *next; char pad[12]; };
struct P238_004F5290 { int a; int b; E238_004F5290 *head; int cnt; E238_004F5290 e[127]; };
P238_004F5290 *__cdecl Get238_0090D8E0_004F5290(int n);
#pragma code_seg(".text$004F5290")
P238_004F5290 *__cdecl F238_004F5290()
{
    P238_004F5290 *p = Get238_0090D8E0_004F5290(0xb);
    E238_004F5290 *prev = 0;
    E238_004F5290 *last = 0;
    E238_004F5290 *c = &p->e[127 - 1];
    for (int i = 0; i < 127; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_004F5290 *)((char *)c - sizeof(E238_004F5290));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
