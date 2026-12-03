struct E70_004F7C10 { E70_004F7C10 *next; char pad[0x5c]; };
struct P70_004F7C10 { int a; int b; E70_004F7C10 *head; int cnt; E70_004F7C10 e[0x55]; };
P70_004F7C10 *__cdecl Get70_0090D8E0(int n);
#pragma code_seg(".text$004F7C10")
P70_004F7C10 *__cdecl F70_004F7C10()
{
    P70_004F7C10 *p = Get70_0090D8E0(0xd);
    E70_004F7C10 *prev = 0;
    E70_004F7C10 *last = 0;
    E70_004F7C10 *c = &p->e[0x55 - 1];
    for (int i = 0; i < 0x55; i++) {
        c->next = prev;
        last = c;
        prev = c;
        c = (E70_004F7C10 *)((char *)c - sizeof(E70_004F7C10));
    }
    p->head = last;
    p->cnt = 0;
    return p;
}
#pragma code_seg()
