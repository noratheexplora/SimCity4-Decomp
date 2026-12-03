struct E238_00604C60 { E238_00604C60 *next; char pad[492]; };
struct P238_00604C60 { int a; int b; E238_00604C60 *head; int cnt; E238_00604C60 e[66]; };
P238_00604C60 *__cdecl Get238_0090D8E0_00604C60(int n);
#pragma code_seg(".text$00604C60")
P238_00604C60 *__cdecl F238_00604C60()
{
    P238_00604C60 *p = Get238_0090D8E0_00604C60(0xf);
    E238_00604C60 *prev = 0;
    E238_00604C60 *last = 0;
    E238_00604C60 *c = &p->e[66 - 1];
    for (int i = 0; i < 66; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_00604C60 *)((char *)c - sizeof(E238_00604C60));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
