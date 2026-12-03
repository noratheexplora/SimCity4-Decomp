struct E238_00619D50 { E238_00619D50 *next; char pad[380]; };
struct P238_00619D50 { int a; int b; E238_00619D50 *head; int cnt; E238_00619D50 e[85]; };
P238_00619D50 *__cdecl Get238_0090D8E0_00619D50(int n);
#pragma code_seg(".text$00619D50")
P238_00619D50 *__cdecl F238_00619D50()
{
    P238_00619D50 *p = Get238_0090D8E0_00619D50(0xf);
    E238_00619D50 *prev = 0;
    E238_00619D50 *last = 0;
    E238_00619D50 *c = &p->e[85 - 1];
    for (int i = 0; i < 85; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_00619D50 *)((char *)c - sizeof(E238_00619D50));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
