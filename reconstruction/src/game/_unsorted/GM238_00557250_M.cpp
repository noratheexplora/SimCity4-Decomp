struct E238_00557250 { E238_00557250 *next; char pad[708]; };
struct P238_00557250 { int a; int b; E238_00557250 *head; int cnt; E238_00557250 e[92]; };
P238_00557250 *__cdecl Get238_0090D8E0_00557250(int n);
#pragma code_seg(".text$00557250")
P238_00557250 *__cdecl F238_00557250()
{
    P238_00557250 *p = Get238_0090D8E0_00557250(0x10);
    E238_00557250 *prev = 0;
    E238_00557250 *last = 0;
    E238_00557250 *c = &p->e[92 - 1];
    for (int i = 0; i < 92; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_00557250 *)((char *)c - sizeof(E238_00557250));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
