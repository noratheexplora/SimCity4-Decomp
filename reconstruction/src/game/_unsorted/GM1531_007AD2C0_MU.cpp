//@@block 007AD2C0
void __cdecl RZSTLFree7AD_007AD2C0(void *p);
struct IRef7AD_007AD2C0 { virtual void v0_007AD2C0(); virtual void v1_007AD2C0(); virtual void Release(); };
struct Data7AD_007AD2C0 { IRef7AD_007AD2C0 *r; ~Data7AD_007AD2C0() { if (r) r->Release(); } };
struct LNode7AD_007AD2C0 { LNode7AD_007AD2C0 *next; LNode7AD_007AD2C0 *prev; Data7AD_007AD2C0 d; };
struct LIt7AD_007AD2C0 { LNode7AD_007AD2C0 *p; };
struct List7AD_007AD2C0 { LNode7AD_007AD2C0 *node; LIt7AD_007AD2C0 erase(LIt7AD_007AD2C0 first, LIt7AD_007AD2C0 last); };
#pragma code_seg(".text$007AD2C0")
LIt7AD_007AD2C0 List7AD_007AD2C0::erase(LIt7AD_007AD2C0 first, LIt7AD_007AD2C0 last)
{
    while (first.p != last.p) {
        LNode7AD_007AD2C0 *n = first.p;
        first.p = first.p->next;
        LNode7AD_007AD2C0 *nx = n->next;
        LNode7AD_007AD2C0 *pv = n->prev;
        pv->next = nx;
        nx->prev = pv;
        n->d.~Data7AD_007AD2C0();
        RZSTLFree7AD_007AD2C0(n);
    }
    return last;
}
#pragma code_seg()
