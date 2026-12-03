//@@block 00662160
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Base { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct Ctl : Base { virtual void s3(); virtual int Get4(); virtual int Get5(); V1 virtual void Do7(); V4 V4 virtual void Set16(int); };
struct Sim : Base { virtual void Init3(); V1 V1 virtual void Get6(Ctl**); };
struct NetMgr { V4 V1 virtual Sim* Get5(int, int); };
struct Disp { V4 V1 virtual void Reg(void*, unsigned); };
struct Grid : Base { V1 V1 V1 virtual float Get6(); V16 V16 V16 V4 V4 V1 V1 V1 virtual Base* Get66(); };
struct Res { V4 V1 V1 V1 virtual void Load7(const char*, Base**); };
struct Helper { int x; void Init(); };
extern Disp* DAT_00b43ccc;
extern Grid* DAT_00b43cf4;
extern Res* DAT_00b43d1c;
NetMgr* FUN_00602680();
template<class T> __forceinline T** OutP(T** p) { if (*p) { T* t = *p; *p = 0; t->Release(); } return p; }
struct Tool {
    void* vt; char inited; char p5[7]; int mC; int m10; char p14[8]; int m1C; char p20[8];
    int m28; Base* m2C; float m30; char p34[0xc]; Base* m40; Helper m44; Sim* m48; Ctl* m4c; int m50;
    bool BaseInit();
    bool Init();
};
#pragma code_seg(".text$00662160")
bool Tool::Init()
{
    if (inited == 0)
    {
        Sim* n = FUN_00602680()->Get5(m50, 1);
        Sim* old = m48;
        if (n != old)
        {
            if (n)
            {
                n->AddRef();
            }
            m48 = n;
            if (old)
            {
                old->Release();
            }
        }
        m48->Init3();
        Sim* s = m48;
        s->Get6(OutP(&m4c));
        mC = m4c->Get4();
        m10 = m4c->Get5();
        bool r = BaseInit();
        if (r)
        {
            m4c->Set16(m1C);
            m4c->Do7();
        }
        DAT_00b43ccc->Reg(&m28, 0x9c8b8ea);
        Grid* g = DAT_00b43cf4;
        if (g)
        {
            m30 = g->Get6();
            Base* p = g->Get66();
            m2C = p;
            if (p)
            {
                p->AddRef();
            }
        }
        m44.Init();
        if (!m40)
        {
            Res* c_100 = DAT_00b43d1c;
            c_100->Load7("local_tile_outline", OutP(&m40));
        }
        inited = 1;
        return r;
    }
    else
    {
        return true;
    }
}
#pragma code_seg()
