struct G186O_007C5AC0 { virtual void v0(); virtual void v1(); virtual void Rel(); };
struct G186Nd_007C5AC0 { G186Nd_007C5AC0 *next; G186Nd_007C5AC0 *prev; G186O_007C5AC0 *obj; };
void FUN_0090cf63(void*);
struct G186R_007C5AC0 {
    char pad[0x65]; char f65; char pad2[0x188 - 0x66];
    G186Nd_007C5AC0 *l188, *l18c, *l190, *l194; G186O_007C5AC0 *o198;
    bool Remove(G186O_007C5AC0 *o);
};
#define G186_RM(L, EXTRA) { G186Nd_007C5AC0 *h = L; \
    for (G186Nd_007C5AC0 *n = h->next; n != h; n = n->next) { \
        if (n->obj == o) { G186Nd_007C5AC0 *nx = n->next; G186Nd_007C5AC0 *pv = n->prev; pv->next = nx; nx->prev = pv; \
            FUN_0090cf63(n); o->Rel(); EXTRA r = true; break; } } }
#pragma code_seg(".text$007C5AC0")
bool G186R_007C5AC0::Remove(G186O_007C5AC0 *o)
{
    bool r = false;
    if (o == o198) {
        if (o198) { o198->Rel(); o198 = 0; }
        r = true;
    }
    G186_RM(l18c, )
    G186_RM(l188, )
    G186_RM(l194, f65 = 0;)
    G186_RM(l190, f65 = 0;)
    return r;
}
#pragma code_seg()
