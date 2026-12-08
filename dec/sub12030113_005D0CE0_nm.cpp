//@@block 005D0CE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IBaseC { virtual void c0(); };
struct IThing0 { V1 V1 virtual void f2(); virtual IBaseC* f3(); int p4, p8; };
struct IThing : IThing0, IBaseC { };
struct LNode { LNode* next; LNode* prev; IThing* val; IThing* valc; };
struct IG { V16 V4 V4 V4 V1 virtual void f29(IBaseC*); };
struct IReg { V4 V1 V1 virtual void f6(void*, unsigned); };
struct IH { V4 V4 virtual void f8(IThing*, int); };
struct IHm { V16 V16 V4 V4 V4 virtual IH* f44(); };
struct Tex { void FUN_008090e0(); };
struct V3 { Tex** b; int e; int c; Tex*& operator[](unsigned n) { return *(b + n); } };
struct Vec2 { V3* b; V3* e; int c; V3& operator[](unsigned n) { return *(b + n); } void FUN_004a0350(V3*, V3*); bool empty() const { return b == e; } void clear() { FUN_004a0350(b, e); } };
extern "C" IReg* DAT_00b43ccc;
extern "C" IG* DAT_00b43d10;
extern "C" IHm* DAT_00b43cec;
extern "C" IReg* FUN_00602600();
extern "C" void FUN_005e5620(void*);
extern "C" void FUN_0090cf63(void*);
struct Occ {
    V4 V1 virtual char f5();
    char p4[0x60-4]; IThing* m60; IThing* m64; char p68[0xd4-0x68]; void* md4[6]; void* mec; char pf0[0xfc-0xf0]; IThing* mfc; char p100[0x10c-0x100]; void* m10c;
    Vec2 m110; char p11c[0x120-0x11c]; LNode* m120; LNode* m124; IThing** m128; IThing** m12c; int m130; IThing* m134; char p138[0x18c-0x138]; LNode* m18c;
    char Shutdown();
    void FUN_005cbd20(unsigned, int);
    void FUN_005e8980();
};
#pragma code_seg(".text$005D0CE0")
char Occ::Shutdown()
{
    IThing *c_100;
    if (f5())
    {
        ((Occ*)((char*)this - 8))->FUN_005cbd20(0xc9e7b1e8, 0);
        FUN_005e8980();
        IThing* t = m60;
        if (t != 0)
        {
            m60 = 0;
            t->f2();
        }
        t = m64;
        if (t)
        {
            m64 = 0;
            t->f2();
        }
        {
            void* a_46 = ((char*)this - 8) ? (char*)this - 4 : 0;
            DAT_00b43ccc->f6(a_46, 0x66956814);
            void* a_155 = ((char*)this - 8) ? (char*)this - 4 : 0;
            DAT_00b43ccc->f6(a_155, 0xa6b79602);
            DAT_00b43ccc->f6(((char*)this - 8) ? (char*)this - 4 : 0, 0x6cdb65b);
            DAT_00b43ccc->f6(((char*)this - 8) ? (char*)this - 4 : 0, 0x26d31ec1);
            {
                char* a = ((char*)this - 8) ? (char*)this - 4 : 0;
                FUN_00602600()->f6(a, 0x80);
            }
        }
        if (!m110.empty())
        {
            for (int i = 0; i < 6; ++i)
                for (int j = 0; j < 5; ++j)
                {
                    Tex* x = m110[i][j];
                    if (x)
                        x->FUN_008090e0();
                }
            m110.clear();
        }
        for (int i = 0; i < 6; ++i)
        {
            if (md4[i] != 0)
            {
                FUN_005e5620(md4[i]);
                md4[i] = 0;
            }
        }
        if (mec)
        {
            FUN_005e5620(mec);
            mec = 0;
        }
        if (mfc)
        {
            mfc->f2();
            mfc = 0;
        }
        if (m10c)
        {
            void* c_154 = m10c;
            FUN_005e5620(c_154);
            m10c = 0;
        }
        IG* g = DAT_00b43d10;
        LNode* n;
        for (n = m120->next; n != m120; n = n->next)
        {
            IThing* v = n->val;
            if (g)
            {
                IG* c_92 = *(IG* *)&DAT_00b43d10;
                c_92->f29(v->f3());
            }
            v->f2();
        }
        LNode* c_32 = m120->next;
        n = c_32;
        while (n != m120)
        {
            LNode* k = n;
            n = n->next;
            FUN_0090cf63(k);
        }
        m120->next = m120;
        m120->prev = m120;
        for (n = m124->next; n != m124; n = n->next)
        {
            IThing* v = n->val;
            if (g != 0)
            {
                c_100 = v;
                IG* c_940 = DAT_00b43d10;
                c_940->f29(c_100->f3());
            }
            v->f2();
        }
        n = (m124->next);
        while (n != m124)
        {
            LNode* k = n;
            n = n->next;
            FUN_0090cf63(k);
        }
        m124->next = m124;
        m124->prev = m124;
        if (g)
        {
            g->f29(m134);
        }
        m134->f2();
        for (unsigned i = 0; i < (unsigned)(m12c - m128); i++)
        {
            if (g != 0)
            {
                IThing*& r = m128[i];
                g->f29(r);
            }
            m128[i]->f2();
        }
        if (m18c->next != m18c)
        {
            IH* h = DAT_00b43cec->f44();
            LNode* head = m18c;
            for (n = head->next; n != head; n = n->next)
            {
                if (h)
                {
                    h->f8(n->valc, 0);
                }
                n->valc->f2();
            }
            n = m18c->next;
            while (n != m18c)
            {
                LNode* k = n;
                n = n->next;
                FUN_0090cf63(k);
            }
            m18c->next = m18c;
            LNode* e = m18c;
            e->prev = e;
            return 1;
        }
        else
        {
            return 1;
        }
    }
    else
    {
        return 1;
    }
}
#pragma code_seg()
// submitted: wave11-a; model claude-opus-5-5
// fixes-bug: best draft registered messages 0x26d31ec1/0x6cdb65b in swapped order and relied on volatile
// improves: 005D0CE0
