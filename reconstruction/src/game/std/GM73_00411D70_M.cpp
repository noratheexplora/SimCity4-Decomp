typedef unsigned int u32;
struct Sa_00411D70 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct Sb_00411D70 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_00411D70 { Sb_00411D70 *p; void F00411870(); };
struct Rf_00411D70 { virtual void f0(); virtual void f1(); virtual void Release(); };
Sa_00411D70 *__cdecl GetSrv_8793EC();
extern Sb_00411D70 *g_B207DC;
struct Node_00411D70 { Node_00411D70 *next, *prev; Rf_00411D70 *obj; };
struct Lst_00411D70 { Node_00411D70 *h; void Clear(); };
#pragma code_seg(".text$00411D70")
void Lst_00411D70::Clear()
{
    Node_00411D70 *n = h->next;
    if (n != h) { do {
        Node_00411D70 *cur = n;
        n = n->next;
        Rf_00411D70 *o = cur->obj;
        if (o != 0)
            o->Release();
        if (g_B207DC == 0) {
            Hold_00411D70 loc;
            loc.p = g_B207DC;
            Sa_00411D70 *s = GetSrv_8793EC();
            if (s != 0)
                s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
            g_B207DC = loc.p;
            loc.F00411870();
        }
        g_B207DC->Free(cur);
    } while (n != h); }
    h->next = h;
    h->prev = h;
}
#pragma code_seg()
