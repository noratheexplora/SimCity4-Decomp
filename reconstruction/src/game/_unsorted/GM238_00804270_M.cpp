struct E238_00804270 { E238_00804270 *next; char pad[120]; };
struct P238_00804270 { int a; int b; E238_00804270 *head; int cnt; E238_00804270 e[65]; };
P238_00804270 *__cdecl Get238_0090D8E0_00804270(int n);
#pragma code_seg(".text$00804270")
P238_00804270 *__cdecl F238_00804270()
{
    P238_00804270 *p = Get238_0090D8E0_00804270(0xd);
    E238_00804270 *prev = 0;
    E238_00804270 *last = 0;
    E238_00804270 *c = &p->e[65 - 1];
    for (int i = 0; i < 65; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_00804270 *)((char *)c - sizeof(E238_00804270));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
