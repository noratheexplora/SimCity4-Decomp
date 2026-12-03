struct E238_0061D090 { E238_0061D090 *next; char pad[468]; };
struct P238_0061D090 { int a; int b; E238_0061D090 *head; int cnt; E238_0061D090 e[69]; };
P238_0061D090 *__cdecl Get238_0090D8E0_0061D090(int n);
#pragma code_seg(".text$0061D090")
P238_0061D090 *__cdecl F238_0061D090()
{
    P238_0061D090 *p = Get238_0090D8E0_0061D090(0xf);
    E238_0061D090 *prev = 0;
    E238_0061D090 *last = 0;
    E238_0061D090 *c = &p->e[69 - 1];
    for (int i = 0; i < 69; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_0061D090 *)((char *)c - sizeof(E238_0061D090));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
