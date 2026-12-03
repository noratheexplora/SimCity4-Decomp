//@@block 0057D660
void __cdecl RZSTLFree7AD_0057D660_0057D660(void *p);
struct IRef7AD_0057D660_0057D660 { virtual void v0_0057D660_0057D660(); virtual void v1_0057D660_0057D660(); virtual void Release(); };
struct Data7AD_0057D660_0057D660 { IRef7AD_0057D660_0057D660 *r; ~Data7AD_0057D660_0057D660() { if (r) r->Release(); } };
struct LNode7AD_0057D660_0057D660 { LNode7AD_0057D660_0057D660 *next; LNode7AD_0057D660_0057D660 *prev; char sibpad8[16]; Data7AD_0057D660_0057D660 d; };
struct LIt7AD_0057D660_0057D660 { LNode7AD_0057D660_0057D660 *p; };
struct List7AD_0057D660_0057D660 { LNode7AD_0057D660_0057D660 *node; LIt7AD_0057D660_0057D660 erase(LIt7AD_0057D660_0057D660 first, LIt7AD_0057D660_0057D660 last); };
#pragma code_seg(".text$0057D660")
LIt7AD_0057D660_0057D660 List7AD_0057D660_0057D660::erase(LIt7AD_0057D660_0057D660 first, LIt7AD_0057D660_0057D660 last)
{
    while (first.p != last.p) {
        LNode7AD_0057D660_0057D660 *n = first.p;
        first.p = first.p->next;
        LNode7AD_0057D660_0057D660 *nx = n->next;
        LNode7AD_0057D660_0057D660 *pv = n->prev;
        pv->next = nx;
        nx->prev = pv;
        n->d.~Data7AD_0057D660_0057D660();
        RZSTLFree7AD_0057D660_0057D660(n);
    }
    return last;
}
#pragma code_seg()

