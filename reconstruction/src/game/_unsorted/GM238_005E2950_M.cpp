struct E238_005E2950 { E238_005E2950 *next; char pad[104]; };
struct P238_005E2950 { int a; int b; E238_005E2950 *head; int cnt; E238_005E2950 e[75]; };
P238_005E2950 *__cdecl Get238_0090D8E0_005E2950(int n);
#pragma code_seg(".text$005E2950")
P238_005E2950 *__cdecl F238_005E2950()
{
    P238_005E2950 *p = Get238_0090D8E0_005E2950(0xd);
    E238_005E2950 *prev = 0;
    E238_005E2950 *last = 0;
    E238_005E2950 *c = &p->e[75 - 1];
    for (int i = 0; i < 75; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_005E2950 *)((char *)c - sizeof(E238_005E2950));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
