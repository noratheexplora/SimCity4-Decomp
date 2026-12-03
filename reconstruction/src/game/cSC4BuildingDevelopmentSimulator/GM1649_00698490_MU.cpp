//@@block 00698490
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int u32_00698490;
struct IUnk_490_00698490 { virtual int QI(u32_00698490, void**); virtual int AddRef(); virtual int Release(); };
struct ILoc_490_00698490 : IUnk_490_00698490 { virtual void Set(IUnk_490_00698490*); };
struct IS_490_00698490 { V64 V16 V16 V4 V4 V4 V1 V1 V1 virtual u32_00698490 Get(); };
struct IR_490_00698490 { V4 V1 virtual IS_490_00698490* Get(); };
struct IQ_490_00698490 { V4 V4 V1 virtual IR_490_00698490* Find(u32_00698490); };
struct IP_490_00698490 { virtual int QI(u32_00698490, void**); V4 V1 virtual IQ_490_00698490* Get6(); };
struct Trio_490_00698490 { float a, b, c; };
struct IA_490_00698490 { V1 V1 V1 virtual IP_490_00698490* Get3(); virtual u32_00698490 Get4(); V1 V1 V1 virtual void Put(Trio_490_00698490*, u32_00698490); };
struct IDB_490_00698490 { V1 V1 V1 virtual bool Load(void*, u32_00698490, IUnk_490_00698490**, int, int); };
struct HN_490_00698490 { HN_490_00698490* next; u32_00698490 key; char val[4]; };
struct HT_490_00698490 { HN_490_00698490** b; HN_490_00698490** e; };
extern HT_490_00698490 g_ht490_00698490;
struct Sim_490_00698490 { char pad[0x24]; IDB_490_00698490* m24; char LoadBuildingProperties(IA_490_00698490* a, u32_00698490 id); };
template <class T> inline T *W_addr_00698490(T &r) { return &r; }
#pragma code_seg(".text$00698490")
char Sim_490_00698490::LoadBuildingProperties(IA_490_00698490* a, u32_00698490 id)
{
    IP_490_00698490* p = a->Get3();
    IUnk_490_00698490 **a_1;
    IP_490_00698490* c_44 = p;
    u32_00698490 a_61;
    c_44->Get6();
    ILoc_490_00698490* loc = 0;
    IP_490_00698490* c_29 = p;
    c_29->QI(0xac2b5f7, (void**)&loc);
    u32_00698490 k;
    k = id;
    if (k == 0)
    {
        k = a->Get4();
    }
    HN_490_00698490* n = g_ht490_00698490.b[k % (u32_00698490)(g_ht490_00698490.e - g_ht490_00698490.b)];
    if (n)
    {
        do
        {
            if (n->key == k)
            {
                break;
            }
            n = n->next;
        }
        while (n);
    }
    HN_490_00698490* c_477 = n;
    if (c_477)
    {
        IUnk_490_00698490* obj;
        a_1 = &obj;
        if (m24->Load(c_477->val, 0xa52160f5, a_1, 0, 0))
        {
            loc->Set(obj);
            IR_490_00698490* r = p->Get6()->Find(0x27812810);
            if (r)
            {
                Trio_490_00698490 t;
                t.a = 0.0f;
                t.b = 0.0f;
                t.c = 0.0f;
                a_61 = r->Get()->Get();
                a->Put(&t, a_61);
            }
            obj->Release();
        }
    }
    ILoc_490_00698490* c_448 = loc;
    if (c_448)
    {
        loc->Release();
        return true;
    }
    return true;
}
#pragma code_seg()


