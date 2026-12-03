struct E238_006497E0 { E238_006497E0 *next; char pad[288]; };
struct P238_006497E0 { int a; int b; E238_006497E0 *head; int cnt; E238_006497E0 e[112]; };
P238_006497E0 *__cdecl Get238_0090D8E0_006497E0(int n);
#pragma code_seg(".text$006497E0")
P238_006497E0 *__cdecl F238_006497E0()
{
    P238_006497E0 *p = Get238_0090D8E0_006497E0(0xf);
    E238_006497E0 *prev = 0;
    E238_006497E0 *last = 0;
    E238_006497E0 *c = &p->e[112 - 1];
    for (int i = 0; i < 112; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E238_006497E0 *)((char *)c - sizeof(E238_006497E0));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
