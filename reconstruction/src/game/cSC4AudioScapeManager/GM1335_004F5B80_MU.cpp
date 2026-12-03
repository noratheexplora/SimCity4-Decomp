//@@block 004F5B80
struct G_4F5B80_004F5B80 { virtual void v0_004F5B80(); virtual void v1_004F5B80(); virtual void v2_004F5B80(); virtual void v3(); virtual void v4(); virtual void v5_004F5B80(); virtual void v6_004F5B80(); virtual void v7_004F5B80(); virtual void v8_004F5B80(); virtual void v9_004F5B80(); virtual void v10_004F5B80();
    virtual void Notify(unsigned id, char *p, int a, int b, int c); };
extern G_4F5B80_004F5B80 *DAT_00b21aec_004F5B80;
struct N_4F5B80_004F5B80 { N_4F5B80_004F5B80 *next; N_4F5B80_004F5B80 *prev; char *val; };
void __cdecl FUN_0090cf63_004F5B80(void *p);
struct S_4F5B80_004F5B80 {
    char pad[0x28];
    N_4F5B80_004F5B80 *head;
    char pad2[0x34 - 0x2c];
    int count;
    bool Clear();
};
#pragma code_seg(".text$004F5B80")
bool S_4F5B80_004F5B80::Clear()
{
    N_4F5B80_004F5B80 *hd = head;
    for (N_4F5B80_004F5B80 *n = hd->next; n != hd; )
    {
        char *v = n->val;
        if (DAT_00b21aec_004F5B80)
            DAT_00b21aec_004F5B80->Notify(0x6a451908, v, 0, 0, 0);
        N_4F5B80_004F5B80 *nx = n->next;
        N_4F5B80_004F5B80 *pv = n->prev;
        pv->next = nx;
        nx->prev = pv;
        FUN_0090cf63_004F5B80(n);
        n = nx;
        count--;
        if (v)
            delete[] v;
    }
    return true;
}
#pragma code_seg()



