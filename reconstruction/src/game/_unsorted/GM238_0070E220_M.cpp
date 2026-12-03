struct E238_0070E220 { E238_0070E220 *next; char pad[20]; };
struct P238_0070E220 { int a; int b; E238_0070E220 *head; int cnt; E238_0070E220 e[84]; };
P238_0070E220 *__cdecl Get238_0090D8E0_0070E220(int n);
#pragma code_seg(".text$0070E220")
P238_0070E220 *__cdecl F238_0070E220()
{
    P238_0070E220 *p = Get238_0090D8E0_0070E220(0xb);
    E238_0070E220 *prev = 0;
    E238_0070E220 *last = 0;
    E238_0070E220 *c = &p->e[84 - 1];
    for (int i = 0; i < 84; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_0070E220 *)((char *)c - sizeof(E238_0070E220));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
