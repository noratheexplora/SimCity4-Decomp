struct E238_0053D0C0 { E238_0053D0C0 *next; char pad[56]; };
struct P238_0053D0C0 { int a; int b; E238_0053D0C0 *head; int cnt; E238_0053D0C0 e[68]; };
P238_0053D0C0 *__cdecl Get238_0090D8E0_0053D0C0(int n);
#pragma code_seg(".text$0053D0C0")
P238_0053D0C0 *__cdecl F238_0053D0C0()
{
    P238_0053D0C0 *p = Get238_0090D8E0_0053D0C0(0xc);
    E238_0053D0C0 *prev = 0;
    E238_0053D0C0 *last = 0;
    E238_0053D0C0 *c = &p->e[68 - 1];
    for (int i = 0; i < 68; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_0053D0C0 *)((char *)c - sizeof(E238_0053D0C0));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
