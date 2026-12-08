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
//@@block 004A7200
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
void* rzalloc(unsigned int n);
void rzfree(void* p);
extern void* vtStr[];
struct Vch { char* b; char* e; char* c; void Assign(char* s, char* t, void* tag); };
struct Str { void* vt; Vch v; int x; };
__forceinline void StrInit(Str& s) {
    s.v.b = 0;
    s.v.e = 0;
    s.v.c = 0;
    char* p = (char*)rzalloc(8);
    s.v.b = p;
    s.v.e = p;
    s.v.c = p + 8;
    *p = 0;
    s.vt = vtStr;
    s.x = 0;
}
__forceinline void StrFini(Str& s) {
    char* p = s.v.b;
    s.vt = vtStr;
    if (p != 0) rzfree(p);
}
struct City {
    V1 V1
    virtual void Release();
    V1
    virtual void f10();
    V1
    virtual void f18(int a, int b, int c);
    V16 V4 V1 V1 V1 V1 V1 V1 V1 V1
    virtual void Dummy_never();
};
struct CityT {
    V1 V1
    virtual void Release();
    V1
    virtual void f10();
    V1
    virtual void f18(int a, int b, int c);
    V16 V4
    virtual uint Id();
    virtual void SetId(uint id);
    V1 V1
    virtual void f7c(Str* s);
    V1
    virtual void f84(Str* s);
};
struct Entry { CityT* city; };
struct RNode { RNode* next; uint x; uint y; Entry* val; };
struct RTbl { char pad[4]; RNode** bb; RNode** be; };
struct Iter { RNode* n; RTbl* t; int _pad_prm[2]; };
struct Tb50 { void Begin(Iter* it); };
uint CreateSerial();
void CreateSavePath(Str* a, uint id, Str* b);
char RenameFile(Str* a, Str* b);
char SetAttr(Str* a, int b, int c);
char ReadCity(Str* a, CityT** out);
char WriteCity(Str* a, CityT* c);
struct Region {
    V4 V4
    virtual void f20();
    virtual void f24();
    V1
    virtual Entry* Find(int x, int y);
    V1 V1
    virtual void Remove(Entry** e);
    char pad[0x51];
    Tb50 tbl;
    char MoveCity(Region* dst, CityT* city, int x, int y);
};
#pragma code_seg(".text$004A7200")
char Region::MoveCity(Region* dst, CityT* city, int x, int y)
{
    bool again;
    if (dst == this)
    {
        dst = 0;
    }
    {
        Entry* ent = Find(x, y);
        if (ent != 0)
        {
            if (ent->city == city)
            {
                return 1;
            }
            Remove(&ent);
        }
    }
    Str s1, s2, s3;
    StrInit(s1);
    StrInit(s2);
    StrInit(s3);
    city->f7c(&s1);
    city->f84(&s3);
    uint id = city->Id();
    Iter it;
    RNode* end = 0;
    tbl.Begin(&it);
    RNode* c_122 = *(RNode* volatile*)&end;
    {
        Iter en;
        en.n = c_122;
        en.t = (RTbl*)&tbl;
    }
    uint serial = CreateSerial();
    for (;;)
    {
        RTbl* t = it.t;
        {
            RNode* n = it.n;
            if (n == c_122)
            {
                break;
            }
            again = false;
            do
            {
                if (id == n->val->city->Id())
                {
                    again = true;
                    break;
                }
                {
                    RNode* nx = n->next;
                    if (n->next != 0)
                    {
                        n = nx;
                    }
                    else
                    {
                        uint b = (((n->x & 0xf) << 4) | (n->y & 0xf)) % (uint)(t->be - t->bb);
                        {
                            uint cnt = t->be - t->bb;
                            n = 0;
                            if (++b < cnt)
                            {
                                do
                                {
                                    if (n != 0)
                                    {
                                        break;
                                    }
                                    n = t->bb[b];
                                }
                                while (++b < cnt);
                            }
                        }
                    }
                }
            }
            while (n != c_122);
            if (!again)
            {
                break;
            }
            serial--;
            id = serial;
            if (n == c_122)
            {
                break;
            }
        }
    }
    if (dst != 0)
    {
        dst->f24();
    }
    f24();
    char ok = 1;
    bool go;
    int ok_s1;
    if (dst == this)
    {
        s2.v.Assign(s1.v.b, s1.v.e, &ok_s1);
        go = true;
    }
    else
    {
        CreateSavePath(&s3, id, &s2);
        go = RenameFile(&s1, &s2) != 0;
    }
    if (go)
    {
        SetAttr(&s2, 2, 1);
        CityT* c2 = 0;
        if (!(ReadCity(&s2, &c2)))
        {
            ok_s1 = 0;
        }
        else
        {
            c2->SetId(id);
            c2->f18(x, y, 1);
            WriteCity(&s2, c2);
            c2->f10();
            c2->Release();
        }
    }
    else
    {
        ok_s1 = 0;
    }
    f20();
    StrFini(s3);
    StrFini(s2);
    StrFini(s1);
    return ok_s1;
}
#pragma code_seg()


