struct E238_004AE3E0 { E238_004AE3E0 *next; char pad[84]; };
struct P238_004AE3E0 { int a; int b; E238_004AE3E0 *head; int cnt; E238_004AE3E0 e[92]; };
P238_004AE3E0 *__cdecl Get238_0090D8E0_004AE3E0(int n);
#pragma code_seg(".text$004AE3E0")
P238_004AE3E0 *__cdecl F238_004AE3E0()
{
    P238_004AE3E0 *p = Get238_0090D8E0_004AE3E0(0xd);
    E238_004AE3E0 *prev = 0;
    E238_004AE3E0 *last = 0;
    E238_004AE3E0 *c = &p->e[92 - 1];
    for (int i = 0; i < 92; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_004AE3E0 *)((char *)c - sizeof(E238_004AE3E0));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
