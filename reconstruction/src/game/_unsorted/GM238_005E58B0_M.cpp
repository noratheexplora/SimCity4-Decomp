struct E238_005E58B0 { E238_005E58B0 *next; char pad[2044]; };
struct P238_005E58B0 { int a; int b; E238_005E58B0 *head; int cnt; E238_005E58B0 e[31]; };
P238_005E58B0 *__cdecl Get238_0090D8E0_005E58B0(int n);
#pragma code_seg(".text$005E58B0")
P238_005E58B0 *__cdecl F238_005E58B0()
{
    P238_005E58B0 *p = Get238_0090D8E0_005E58B0(0x10);
    E238_005E58B0 *prev = 0;
    E238_005E58B0 *last = 0;
    E238_005E58B0 *c = &p->e[31 - 1];
    for (int i = 0; i < 31; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_005E58B0 *)((char *)c - sizeof(E238_005E58B0));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
