// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct G77_Nd_0086D5A0_0086D5A0 { int x; void (__cdecl *fn)(G77_Nd_0086D5A0_0086D5A0 *); G77_Nd_0086D5A0_0086D5A0 *next; };
struct G77_Ch_0086D5A0_0086D5A0 { char pad[0x1c]; char a[0x48]; char b[0x70]; G77_Nd_0086D5A0_0086D5A0 *head; char pad2[0x104 - 0xd8]; };
struct G77_P_0086D5A0_0086D5A0 { short x; short id; };
extern G77_Ch_0086D5A0_0086D5A0 *DAT_00b50900_0086D5A0;
void __cdecl G77_Free_00868B80_0086D5A0(void *p);
#pragma code_seg(".text$0086D5A0")
void G77_Stop_0086D5A0_0086D5A0(G77_P_0086D5A0_0086D5A0 *p)
{
    G77_Ch_0086D5A0_0086D5A0 *c = &DAT_00b50900_0086D5A0[p->id];
    if (c->head)
    {
        G77_Nd_0086D5A0_0086D5A0 *nx;
        do
        {
            G77_Nd_0086D5A0_0086D5A0 *n = c->head;
            nx = n->next;
            if ((char *)n != c->a && (char *)n != c->b)
            {
                if (n->fn)
                    n->fn(n);
                G77_Free_00868B80_0086D5A0(c->head);
            }
            c->head = nx;
        }
        while (nx);
    }
}
#pragma code_seg()
// submitted: wave1-b; model claude-opus-5-5
