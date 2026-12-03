typedef unsigned int u32;
struct Sa_00421660 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct Sb_00421660 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold_00421660 { Sb_00421660 *p; void F00411870(); };
struct Rf_00421660 { virtual void f0(); virtual void f1(); virtual void Release(); };
Sa_00421660 *__cdecl GetSrv_8793EC();
extern Sb_00421660 *g_B20D58;
struct Node_00421660 { Node_00421660 *next, *prev; Rf_00421660 *obj; };
struct Lst_00421660 { Node_00421660 *h; void Clear(); };
#pragma code_seg(".text$00421660")
void Lst_00421660::Clear()
{
    Node_00421660 *n = h->next;
    if (n != h) { do {
        Node_00421660 *cur = n;
        n = n->next;
        Rf_00421660 *o = cur->obj;
        if (o != 0)
            o->Release();
        if (g_B20D58 == 0) {
            Hold_00421660 loc;
            loc.p = g_B20D58;
            Sa_00421660 *s = GetSrv_8793EC();
            if (s != 0)
                s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
            g_B20D58 = loc.p;
            loc.F00411870();
        }
        g_B20D58->Free(cur);
    } while (n != h); }
    h->next = h;
    h->prev = h;
}
#pragma code_seg()
