typedef unsigned int u32;
struct G74T_Sa_00411DF0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct G74T_Sb_00411DF0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct G74T_Hold_00411DF0 { G74T_Sb_00411DF0 *p; void F00411870(); };
G74T_Sa_00411DF0 *__cdecl G74T_GetSrv_8793EC();
extern G74T_Sb_00411DF0 *g_B207E0;
struct G74T_Obj_00411DF0 { virtual void s0(); virtual void s1(); virtual void Release(); };
struct G74T_Node_00411DF0 { G74T_Node_00411DF0 *next, *prev; G74T_Obj_00411DF0 *obj; };
struct G74T_List_00411DF0 { G74T_Node_00411DF0 *h; void Clear(); };
#pragma code_seg(".text$00411DF0")
void G74T_List_00411DF0::Clear()
{
    G74T_Node_00411DF0 *n = h->next;
    while (n != h) {
        G74T_Node_00411DF0 *cur = n;
        n = n->next;
        if (cur->obj) { G74T_Obj_00411DF0 *o = cur->obj; o->Release(); }
        if (g_B207E0 == 0) {
            G74T_Hold_00411DF0 loc;
            loc.p = g_B207E0;
            G74T_Sa_00411DF0 *s = G74T_GetSrv_8793EC();
            if (s != 0)
                s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
            g_B207E0 = loc.p;
            loc.F00411870();
        }
        g_B207E0->Free(cur);
    }
    h->next = h;
    h->prev = h;
}
#pragma code_seg()
