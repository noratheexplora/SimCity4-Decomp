struct G189K_004E1790 { int a, b, c; };
struct G189I_004E1790 { virtual void p0(); virtual void AddRef(); virtual void Release(); };
struct G189T_004E1790 {
    void GetKey_00602F70(G189K_004E1790 *k);
    int Cnt_004ED900();
};
struct G189N_004E1790 { G189N_004E1790 *next, *prev; G189T_004E1790 *obj; };
extern void (*DAT_00b107e0)(int);
void FUN_0090cf63(void *);
struct G189S_004E1790 {
    char pad[0x138]; G189N_004E1790 *head;
    bool F(int key);
};
#pragma code_seg(".text$004E1790")
bool G189S_004E1790::F(int key)
{
    G189N_004E1790 *h = head;
    for (G189N_004E1790 *n = h->next; n != h; n = n->next) {
        G189T_004E1790 *o = n->obj;
        G189I_004E1790 *i = (G189I_004E1790 *)o;
        if (o) i->AddRef();
        G189K_004E1790 k;
        k.a = 0; k.b = 0; k.c = 0;
        o->GetKey_00602F70(&k);
        if (k.c == key) {
            DAT_00b107e0(o->Cnt_004ED900());
            i->Release();
            G189N_004E1790 *nx = n->next;
            G189N_004E1790 *pv = n->prev;
            pv->next = nx;
            nx->prev = pv;
            FUN_0090cf63(n);
            i->Release();
            return true;
        }
        if (o) i->Release();
    }
    return false;
}
#pragma code_seg()
