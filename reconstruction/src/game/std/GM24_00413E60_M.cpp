typedef unsigned int u32;
struct Sa { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct Sb { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct Hold { Sb *p; void F00411870(); };
Sa *__cdecl GetSrv_8793EC();
extern Sb *g_B207E4;
struct Node { Node *next, *prev; };
struct G24Lst { Node *h; void Clear(); };
#pragma code_seg(".text$00413E60")
void G24Lst::Clear()
{
    Node *n = h->next;
    if (n != h) { do {
        Node *cur = n;
        n = n->next;
        if (g_B207E4 == 0) {
            Hold loc;
            loc.p = g_B207E4;
            Sa *s = GetSrv_8793EC();
            if (s != 0)
                s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
            g_B207E4 = loc.p;
            loc.F00411870();
        }
        g_B207E4->Free(cur);
    } while (n != h); }
    h->next = h;
    h->prev = h;
}
#pragma code_seg()
