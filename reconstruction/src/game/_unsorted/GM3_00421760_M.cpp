// d26 draft batch: list family 0x421660-0x423430
typedef unsigned int uint32_t;
void *__cdecl d26Raw_90CF54(unsigned int n);   // 0x90CF54
struct d26Rf { virtual void f0(); virtual void f1(); virtual void Release(); };
struct d26LNode { d26LNode *next, *prev; d26Rf *obj; };
struct d26Sa { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(uint32_t clsid, uint32_t iid, void *out); };
struct d26Sb { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
d26Sa *__cdecl d26GetSrv_8793EC();   // 0x8793EC
void __fastcall d26Rel_411870(void *);        // 0x411870
extern d26Sb *g_d26_B207DC;  // 0xB207DC
extern d26Sb *g_d26_B20D58;  // 0xB20D58
extern d26Sb *g_d26_B207E4;  // 0xB207E4
struct d26ListD { d26LNode *h; void Clear_00421660(); void Dtor_00421760(); };
struct d26L4 { d26LNode *h; void Push_00423430(unsigned short *p); };
#pragma code_seg()
#pragma code_seg(".text$00421760")
void d26ListD::Dtor_00421760()
{
    Clear_00421660();
    d26LNode *p = h;
    if (g_d26_B20D58 == 0) {
        d26Sb *loc = g_d26_B20D58;
        d26Sa *s = d26GetSrv_8793EC();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        g_d26_B20D58 = loc;
        d26Rel_411870(&loc);
    }
    g_d26_B20D58->Free(p);
}
#pragma code_seg()
