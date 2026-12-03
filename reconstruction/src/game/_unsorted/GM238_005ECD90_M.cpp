struct E238_005ECD90 { E238_005ECD90 *next; char pad[212]; };
struct P238_005ECD90 { int a; int b; E238_005ECD90 *head; int cnt; E238_005ECD90 e[75]; };
P238_005ECD90 *__cdecl Get238_0090D8E0_005ECD90(int n);
#pragma code_seg(".text$005ECD90")
P238_005ECD90 *__cdecl F238_005ECD90()
{
    P238_005ECD90 *p = Get238_0090D8E0_005ECD90(0xe);
    E238_005ECD90 *prev = 0;
    E238_005ECD90 *last = 0;
    E238_005ECD90 *c = &p->e[75 - 1];
    for (int i = 0; i < 75; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_005ECD90 *)((char *)c - sizeof(E238_005ECD90));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
