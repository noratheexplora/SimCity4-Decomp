// gm6: ilist<cRZAutoRefCount<..>>::~ilist (0x411F80): clear, then free the sentinel node via the allocator service (0xB207DC)
typedef unsigned int uint32_t;
struct g6LNode { g6LNode *next, *prev; void *obj; };
struct g6Sa { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(uint32_t clsid, uint32_t iid, void *out); };
struct g6Sb { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
g6Sa *__cdecl g6GetSrv_8793EC();   // 0x8793EC
void __fastcall g6Rel_411870(void *);        // 0x411870
extern g6Sb *g_g6_B207DC;  // 0xB207DC
struct g6ListD { g6LNode *h; void Clear_00411D70(); void Dtor_00411F80(); };
#pragma code_seg(".text$00411F80")
void g6ListD::Dtor_00411F80()
{
    Clear_00411D70();
    g6LNode *p = h;
    if (g_g6_B207DC == 0) {
        g6Sb *loc = g_g6_B207DC;
        g6Sa *s = g6GetSrv_8793EC();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        g_g6_B207DC = loc;
        g6Rel_411870(&loc);
    }
    g_g6_B207DC->Free(p);
}
#pragma code_seg()
