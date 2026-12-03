struct E238_005ECD10 { E238_005ECD10 *next; char pad[156]; };
struct P238_005ECD10 { int a; int b; E238_005ECD10 *head; int cnt; E238_005ECD10 e[102]; };
P238_005ECD10 *__cdecl Get238_0090D8E0_005ECD10(int n);
#pragma code_seg(".text$005ECD10")
P238_005ECD10 *__cdecl F238_005ECD10()
{
    P238_005ECD10 *p = Get238_0090D8E0_005ECD10(0xe);
    E238_005ECD10 *prev = 0;
    E238_005ECD10 *last = 0;
    E238_005ECD10 *c = &p->e[102 - 1];
    for (int i = 0; i < 102; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_005ECD10 *)((char *)c - sizeof(E238_005ECD10));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
