struct E238_006471F0 { E238_006471F0 *next; char pad[476]; };
struct P238_006471F0 { int a; int b; E238_006471F0 *head; int cnt; E238_006471F0 e[68]; };
P238_006471F0 *__cdecl Get238_0090D8E0_006471F0(int n);
#pragma code_seg(".text$006471F0")
P238_006471F0 *__cdecl F238_006471F0()
{
    P238_006471F0 *p = Get238_0090D8E0_006471F0(0xf);
    E238_006471F0 *prev = 0;
    E238_006471F0 *last = 0;
    E238_006471F0 *c = &p->e[68 - 1];
    for (int i = 0; i < 68; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_006471F0 *)((char *)c - sizeof(E238_006471F0));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
