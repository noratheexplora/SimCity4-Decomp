//@@block 007382E0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSTEOverlayManager_VT_007382E0 {        // vtable 00ab39b8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_007382E0(int, int);   // +0x0
    virtual int slot1_007382E0();   // +0x4
    virtual int slot2_007382E0();   // +0x8
    virtual int slot3_007382E0(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
// ---- end generated types ----
void FUN_0090cf63_007382E0(void *);
struct G189N_007382E0_007382E0 { G189N_007382E0_007382E0 *next; int key; };
struct G189S_007382E0_007382E0 {
    char pad[0xe4]; int shift; int w; long pad2; G189N_007382E0_007382E0 **tab;
    void F(int id, int *r);
};
#pragma code_seg(".text$007382E0")
void G189S_007382E0_007382E0::F(int id, int *r)
{
    int m = (1 << shift) - 1;
    int x0 = r[0] >> shift;
    int y0 = r[1] >> shift;
    int x1 = (r[2] + m) >> shift;
    int y1 = (r[3] + m) >> shift;
    for (int y = y0; y < y1; y++)
    {
        for (int x = x0; x < x1; x++)
        {
            G189N_007382E0_007382E0 **pp = &tab[w * y + x];
            while (pp)
            {
                G189N_007382E0_007382E0 *n = *pp;
                if (!n)
                    break;
                if (n->key == id)
                {
                    *pp = n->next;
                    FUN_0090cf63_007382E0(n);
                }
                else
                    pp = &n->next;
            }
        }
    }
}
#pragma code_seg()




