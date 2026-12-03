struct G220_Oc_006EBC10 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void *GetH(); };
struct G220_N_006EBC10 { G220_N_006EBC10 *next; int pad; int state; G220_Oc_006EBC10 *occ; };
bool FUN_005fd450(void *h, unsigned id, int *out);
void FUN_005fe330(void *h, unsigned id, int v);
struct G220_P_006EBC10 {
    char pad[0x38];
    int idx; int cnt; char pad2[0x90 - 0x40]; int tot[1];
    char pad3[0x298 - 0x94]; G220_N_006EBC10 *head;
    int Cur(G220_Oc_006EBC10 *o);
    void F(unsigned a, unsigned b);
};
#pragma code_seg(".text$006EBC10")
void G220_P_006EBC10::F(unsigned a, unsigned b)
{
    float &r = *(float *)&a;
    if (cnt > 0)
        r = (float)a / (float)b;
    else
        r = 0;
    G220_N_006EBC10 *end = (G220_N_006EBC10 *)head;
    for (G220_N_006EBC10 *n = *(G220_N_006EBC10 **)end; n != end; n = n->next) {
        if (n->state == 1) {
            int z = 0;
            void *h = n->occ->GetH();
            int p = Cur(n->occ);
            FUN_005fd450(h, 0x27812853, &z);
            int d = (int)(p * r);
            FUN_005fe330(h, 0x8d9763d, d);
            tot[idx * 10 + z] += d;
            n->state = 2;
        }
    }
}
#pragma code_seg()
