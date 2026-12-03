struct E238_005F49A0 { E238_005F49A0 *next; char pad[1420]; };
struct P238_005F49A0 { int a; int b; E238_005F49A0 *head; int cnt; E238_005F49A0 e[46]; };
P238_005F49A0 *__cdecl Get238_0090D8E0_005F49A0(int n);
#pragma code_seg(".text$005F49A0")
P238_005F49A0 *__cdecl F238_005F49A0()
{
    P238_005F49A0 *p = Get238_0090D8E0_005F49A0(0x10);
    E238_005F49A0 *prev = 0;
    E238_005F49A0 *last = 0;
    E238_005F49A0 *c = &p->e[46 - 1];
    for (int i = 0; i < 46; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_005F49A0 *)((char *)c - sizeof(E238_005F49A0));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
