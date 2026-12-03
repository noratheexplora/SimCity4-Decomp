struct E238_004F52D0 { E238_004F52D0 *next; char pad[72]; };
struct P238_004F52D0 { int a; int b; E238_004F52D0 *head; int cnt; E238_004F52D0 e[107]; };
P238_004F52D0 *__cdecl Get238_0090D8E0_004F52D0(int n);
#pragma code_seg(".text$004F52D0")
P238_004F52D0 *__cdecl F238_004F52D0()
{
    P238_004F52D0 *p = Get238_0090D8E0_004F52D0(0xd);
    E238_004F52D0 *prev = 0;
    E238_004F52D0 *last = 0;
    E238_004F52D0 *c = &p->e[107 - 1];
    for (int i = 0; i < 107; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_004F52D0 *)((char *)c - sizeof(E238_004F52D0));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
