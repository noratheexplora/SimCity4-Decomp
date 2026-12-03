struct E238_005E5870 { E238_005E5870 *next; char pad[1020]; };
struct P238_005E5870 { int a; int b; E238_005E5870 *head; int cnt; E238_005E5870 e[63]; };
P238_005E5870 *__cdecl Get238_0090D8E0_005E5870(int n);
#pragma code_seg(".text$005E5870")
P238_005E5870 *__cdecl F238_005E5870()
{
    P238_005E5870 *p = Get238_0090D8E0_005E5870(0x10);
    E238_005E5870 *prev = 0;
    E238_005E5870 *last = 0;
    E238_005E5870 *c = &p->e[63 - 1];
    for (int i = 0; i < 63; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_005E5870 *)((char *)c - sizeof(E238_005E5870));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
