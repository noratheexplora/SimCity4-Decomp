// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Region_VT {        // vtable 00a8fa40, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetInstances();   // +0xc
    virtual int SetName();   // +0x10
    virtual int GetDirectoryName();   // +0x14
    virtual int SetDirectoryName();   // +0x18
    virtual int LoadConfig();   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int Delete();   // +0x28
    virtual int GetCity(int, int);   // +0x2c
    virtual int InsertCity(int);   // +0x30
    virtual int RemoveCity(int);   // +0x34
    virtual int DeleteCity(int);   // +0x38
    virtual int ReloadCity(int);   // +0x3c
    virtual int MoveCity(int, int, int, int);   // +0x40
    virtual int GetAllCities(int);   // +0x44
    virtual int GetLua();   // +0x48
    virtual int SetBaseTerrainType(int);   // +0x4c
    virtual int GetBaseTerrainHeight();   // +0x50
    virtual int GetWaterPrefs(int, int);   // +0x54
    virtual int ResetTutorialCity(int);   // +0x58
    virtual int GetCityLocations(int);   // +0x5c
    virtual int GetBoundingRect(int);   // +0x60
    virtual int slot25(int);   // +0x64
};
struct cISC4Region_VT {        // interface of cSC4Region, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetName();   // +0xc
    virtual int SetName(int);   // +0x10
    virtual int GetDirectoryName();   // +0x14
    virtual int SetDirectoryName(int);   // +0x18
    virtual int LoadConfig();   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int Delete();   // +0x28
    virtual int GetCity(int, int);   // +0x2c
    virtual int InsertCity(int);   // +0x30
    virtual int RemoveCity(int);   // +0x34
    virtual int DeleteCity(int);   // +0x38
    virtual int ReloadCity(int);   // +0x3c
    virtual int MoveCity(int, int, int, int);   // +0x40
    virtual int GetAllCities(int);   // +0x44
    virtual int GetBaseTerrainType();   // +0x48
    virtual int SetBaseTerrainType(int);   // +0x4c
    virtual int GetBaseTerrainHeight();   // +0x50
    virtual int GetWaterPrefs(int, int);   // +0x54
    virtual int ResetTutorialCity(int);   // +0x58
    virtual int GetCityLocations(int);   // +0x5c
    virtual int GetBoundingRect(int);   // +0x60
};
// ---- end generated types ----
//@@block 004A51C0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Str { void* vt; char* b; char* e; char* c; int x; };
extern char DAT_00a80810;
void* FUN_0090cf54(int);
void FUN_0090cf63(void*);
__forceinline void InitStr(Str* s)
{
    s->b = 0;
    s->e = 0;
    s->c = 0;
    char* p = (char*)FUN_0090cf54(8);
    s->b = p;
    s->e = p;
    s->c = p + 8;
    *p = 0;
    s->vt = &DAT_00a80810;
    s->x = 0;
}
struct City { V1 virtual void AddRef(); virtual void Release(); V1 virtual void s4(); V16 V4 V1 V1 virtual int s27(); V1 V1 V1 virtual void s31(Str*); V1 virtual void s33(Str*); };
struct Node { Node* next; Node* prev; City* val; };
struct A { V4 virtual void s4(Node*); };
struct AP { A* p; void FUN_00411870(); };
struct Fac { V4 V1 virtual void s5(uint, uint, AP*); };
Fac* FUN_008793ec();
extern A* DAT_00b207e0;
struct O { V4 V4 V4 V1 V1 V1 virtual void* s15(); };
struct RM { V16 V16 V1 V1 virtual O* s34(); };
extern RM* DAT_00b43c94;
void FUN_005dc400(void*, Str*, int, Str*);
char FUN_0091a2f9(Str*, Str*, int);
char FUN_0091a1a6(Str*);
struct Rg {
    char pad[0x40]; Node* head;
    void FUN_004a51c0();
};
#pragma code_seg(".text$004A51C0")
void Rg::FUN_004a51c0()
{
    Fac *f;
    Node* c_785 = *(Node* volatile*)&head;
    if (c_785->next == c_785)
    {
        return;
    }
    do
    {
        City* city = head->next->val;
        if (city != 0)
        {
            city->AddRef();
        }
        Node* n = head->next;
        Node* nx = n->next;
        Node* pv = n->prev;
        pv->next = nx;
        nx->prev = pv;
        City* v = n->val;
        if (v)
        {
            v->Release();
        }
        A* al = DAT_00b207e0;
        if (!al)
        {
            AP ap;
            ap.p = 0;
            f = FUN_008793ec();
            if (f)
            {
                f->s5(0x3ae4bea3, 0x3ae4beab, &ap);
            }
            DAT_00b207e0 = ap.p;
            ap.FUN_00411870();
            al = DAT_00b207e0;
        }
        al->s4(n);
        city->s4();
        Str s1, s2, s3;
        InitStr(&s1);
        InitStr(&s3);
        char* tmp = (char*)FUN_0090cf54(8);
        *tmp = 0;
        InitStr(&s2);
        city->s31(&s1);
        city->s33(&s2);
        unsigned x = city->s27();
        O* o = DAT_00b43c94->s34();
        FUN_005dc400(o->s15(), &s2, x, &s3);
        if (FUN_0091a2f9(&s1, &s3, 1))
        {
            FUN_0091a1a6(&s1);
        }
        s2.vt = &DAT_00a80810;
        if (s2.b)
        {
            FUN_0090cf63(s2.b);
        }
        FUN_0090cf63(tmp);
        s3.vt = &DAT_00a80810;
        if (s3.b)
        {
            FUN_0090cf63(s3.b);
        }
        s1.vt = &DAT_00a80810;
        if (s1.b)
        {
            FUN_0090cf63(s1.b);
        }
        city->Release();
    }
    while (head->next != head);
}
#pragma code_seg()
