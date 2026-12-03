struct E238_005E5670 { E238_005E5670 *next; char pad[4]; };
struct P238_005E5670 { int a; int b; E238_005E5670 *head; int cnt; E238_005E5670 e[254]; };
P238_005E5670 *__cdecl Get238_0090D8E0_005E5670(int n);
#pragma code_seg(".text$005E5670")
P238_005E5670 *__cdecl F238_005E5670()
{
    P238_005E5670 *p = Get238_0090D8E0_005E5670(0xb);
    E238_005E5670 *prev = 0;
    E238_005E5670 *last = 0;
    E238_005E5670 *c = &p->e[254 - 1];
    for (int i = 0; i < 254; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_005E5670 *)((char *)c - sizeof(E238_005E5670));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
