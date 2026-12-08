// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlQuery_VT {        // vtable 00a90a88, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9(int);   // +0x24
    virtual int SetWindow(int);   // +0x28
    virtual int OnMouseExit();   // +0x2c
    virtual int OnMouseExit_12();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int DoWinProcMessage(int, int);   // +0x38
    virtual int DoWinProcMessage_15(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant(int, int, int);   // +0x44
    virtual int OnMouseUpL(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int AmCapturing();   // +0x64
    virtual int slot26(int);   // +0x68
    virtual int EndInput();   // +0x6c
    virtual int PlayResultSound(int);   // +0x70
    virtual int FinalRelease();   // +0x74
};
// ---- end generated types ----
//@@block 004D6C70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define PAD(a,b) char VP(pad,__COUNTER__)[(b)-(a)];
typedef unsigned int uint;
struct Inner { char* b; char* e; char* cap; int pad;
  char assign(char* f, char* l, char* a);
  void appendc(const char* f, const char* l, char* a);
  void append(char* f, char* l, char* a);
};
struct SL { void* vp; Inner s; int pad[3];
  SL* ctor(uint a, uint b, int c);
  void dtor();
};
struct RZS { void* vp; Inner s; void set(SL* o); };
struct P2 { V16 V16 V1 V1 virtual char f34(int a, int b); };
struct G1 { V64 V16 V4 virtual P2* f84(); V4 V4 V1 V1 virtual void f95(int a, int b, int* c, int* d); };
struct G2 { V4 V4 V4 virtual int f12(int a, int b); };
struct G3 { V4 V1 V1 virtual void* f6(int a, int b, int c); };
extern G1* g_b43cec;
extern G2* g_b43d14;
extern G3* g_b43d08;
void __cdecl rz_free(void* p);
void* __cdecl rz_alloc(uint n);
struct Node { char color; Node* parent; Node* left; Node* right; long key; void* vp; Inner s; };
struct It { Node* n; It& dec(); };
struct Map { Node* h; int n; void erase(Node* r); };
void __cdecl GetLotHeadlines(void* o, Map* m);
struct cQ { PAD(0,0x7c) int x7c; unsigned x80; int x84; void GetTerrainSummaryInfo(RZS* a, RZS* b); };
#define CS(n,id,dst) case n: dst->set(t##n.ctor(0xea5524eb, id, 1)); t##n.dtor(); break;
#pragma code_seg(".text$004D6C70")
void cQ::GetTerrainSummaryInfo(RZS* a, RZS* b)
{
    int l10;
    int l14;
    SL t3;
    Map m;
    SL t1;
    g_b43cec->f95(x7c, x84, &l14, &l10);
    if (!g_b43cec->f84()->f34(l14, l10))
    {
        int kind = g_b43d14->f12(l14, l10);
        SL t15;
        SL t14;
        SL t13;
        SL t12;
        SL t11;
        SL t10;
        SL t9;
        SL t8;
        SL t7;
        SL t6;
        SL t5;
        SL t4;
        SL t2;
        SL t0;
        SL* r = t0.ctor(0xea5524eb, 0x6a5bbca6, 1);
        uint i = 0;
        Inner* p;
        if (r)
        {
            p = &r->s;
        }
        else
        {
            p = 0;
        }
        if (p != &a->s)
        {
            char al;
            a->s.assign(p->b, p->e, &al);
        }
        if (t0.s.b)
        {
            rz_free(t0.s.b);
        }
        switch (kind)
        {
            CS(0, 0xaa5bbde4, a)
      CS(1, 0x0a5bbdef, b)
      CS(2, 0xaa5bbe08, b)
      CS(3, 0x8a5bbe12, b)
      CS(4, 0x6a5bbe1f, b)
      CS(5, 0x6a5bbe29, b)
      CS(6, 0xaa5bbe33, b)
      CS(7, 0x0a5bbe3c, b)
      CS(8, 0xca5bbe4a, b)
      CS(9, 0x0a5bbe51, b)
      CS(10, 0x6a5bbe61, b)
      CS(11, 0xaa5bbe69, b)
      CS(12, 0x2a5bbe6f, b)
      CS(13, 0xca5bbe78, b)
      CS(14, 0x2a5bbe80, b)
      CS(15, 0x2a5bbe85, a)
        }
        a = (RZS*)(g_b43d08->f6(l14, l10, 0));
        if (a != 0)
        {
            char al;
            m.h = 0;
            m.h = (Node*)rz_alloc(0x28);
            m.n = 0;
            m.h->color = 0;
            m.h->parent = 0;
            Node* c_632 = m.h;
            c_632->left = c_632;
            c_632 = c_632;
            c_632->right = c_632;
            Map* a_251 = &m;
            GetLotHeadlines(a, a_251);
            Node* h = c_632;
            It rit;
            if (h != h->left)
            {
                do
                {
                    if (i >= 3)
                    {
                        break;
                    }
                    if (!(b->s.b == b->s.e))
                    {
                        const char* a_631 = "\n" + 1;
                        b->s.appendc("\n", a_631, &al);
                    }
                    It tmp;
                    tmp.n = rit.n;
                    char* v = (char*)tmp.dec().n + 0x14;
                    Inner* s;
                    if (v != 0)
                    {
                        s = (Inner*)(v + 4);
                    }
                    else
                    {
                        s = 0;
                    }
                    char* a_34 = s->b;
                    char* c_51 = *(char* volatile*)&s->e;
                    b->s.append(a_34, c_51, &al);
                    i++;
                    rit.dec();
                    h = c_632;
                }
                while (h->left != rit.n);
            }
            if (m.n)
            {
                c_632->left = c_632;
                c_632->parent = 0;
                c_632->right = c_632;
                h = c_632;
                Node* c_262 = *(Node* volatile*)&h->parent;
                {
                    Node* a_377 = c_262;
                    m.erase(a_377);
                }
                m.n = 0;
            }
            if (0 != h)
            {
                rz_free(h);
            }
            rit.n = h;
        }
        t0.vp = (void*)0xa80810;
    }
}
#pragma code_seg()




