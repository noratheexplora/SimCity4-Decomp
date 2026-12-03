struct G43G_N { char pad4[4]; unsigned char val; char pad5; unsigned char key; char pad[0x14-7]; G43G_N *next; };
struct G43G_R { G43G_N **row; char pad[8]; };
struct G43G { char pad[0x7c]; G43G_R *tab; unsigned Find(unsigned key, int r, int c); };
#pragma code_seg(".text$00710370")
unsigned G43G::Find(unsigned key, int r, int c)
{
    G43G_N *n = tab[r].row[c];
    while (n) {
        if (n->key == key) return n->val;
        n = n->next;
    }
    return 0;
}
#pragma code_seg()
