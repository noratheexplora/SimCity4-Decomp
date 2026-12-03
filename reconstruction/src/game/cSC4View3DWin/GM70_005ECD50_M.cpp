struct E70_005ECD50 { E70_005ECD50 *next; char pad[0x90]; };
struct P70_005ECD50 { int a; int b; E70_005ECD50 *head; int cnt; E70_005ECD50 e[0x6e]; };
P70_005ECD50 *__cdecl Get70_0090D8E0(int n);
#pragma code_seg(".text$005ECD50")
P70_005ECD50 *__cdecl F70_005ECD50()
{
    P70_005ECD50 *p = Get70_0090D8E0(0xe);
    E70_005ECD50 *prev = 0;
    E70_005ECD50 *last = 0;
    E70_005ECD50 *c = &p->e[0x6e - 1];
    for (int i = 0; i < 0x6e; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E70_005ECD50 *)((char *)c - sizeof(E70_005ECD50));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
