//@@block 004F5BF0
struct Pool5BF0 { void F_0090d031(void *pg); void F_0090cff9(void *pg); };
extern Pool5BF0 DAT_00b098a8;
void __cdecl FUN_0090cf63(void *);
struct Node5BF0 { Node5BF0 *next; Node5BF0 *prev; int *val; };
struct Obj5BF0 {
    char pad[0x18]; int m18; char pad2[0x24 - 0x1c]; Node5BF0 *head; char pad3[0x30 - 0x28]; int count;
    bool F();
};
#pragma code_seg(".text$004F5BF0")
bool Obj5BF0::F()
{
    Node5BF0 *h = head;
    Node5BF0 *n = h->next;
    while (n != h)
    {
        int *p = n->val;
        if (p)
        {
            unsigned pg = (unsigned)p & 0xffffe000;
            *p = *(int *)(pg + 8);
            *(int **)(pg + 8) = p;
            int c = *(int *)(pg + 0xc) - 1;
            *(int *)(pg + 0xc) = c;
            if (c == 0)
                DAT_00b098a8.F_0090d031((void *)pg);
            else if (c == 0x40000050)
                DAT_00b098a8.F_0090cff9((void *)pg);
        }
        Node5BF0 *nx = n->next;
        Node5BF0 *pv = n->prev;
        pv->next = nx;
        nx->prev = pv;
        FUN_0090cf63(n);
        n = nx;
        count--;
    }
    m18 = 0;
    return true;
}
#pragma code_seg()




