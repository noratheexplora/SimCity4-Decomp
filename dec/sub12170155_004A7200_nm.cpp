#include <hash_map>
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
struct CityKey { uint x, z; };
struct CityKeyHash { size_t operator()(const CityKey& k) const { return (k.z & 0xf) | ((k.x & 0xf) << 4); } };
struct CityKeyEq { bool operator()(const CityKey& a, const CityKey& b) const { return a.x == b.x && a.z == b.z; } };
typedef std::hash_map<CityKey, Entry*, CityKeyHash, CityKeyEq> CityMap;
uint CreateSerial();
void CreateSavePath(Str* a, uint id, Str* b);
bool RenameFile(Str* a, Str* b);
char SetAttr(Str* a, int b, int c);
bool ReadCity(Str* a, CityT** out);
char WriteCity(Str* a, CityT* c);
struct Region {
    V4 V4
    virtual void f20();
    virtual void f24();
    V1
    virtual Entry* Find(int x, int y);
    V1 V1
    virtual void Remove(Entry** e);
    char pad[0x4c];
    CityMap tbl;
    char MoveCity(Region* dst, CityT* city, int x, int y);
};

#pragma code_seg(".text$004A7200")
char Region::MoveCity(Region* dst, CityT* city, int x, int y)
{
    if (dst == this)
        dst = 0;
    Entry* ent = Find(x, y);
    if (ent != 0)
    {
        if (ent->city == city)
            return 1;
        Remove(&ent);
    }
    Str s1, s2, s3;
    StrInit(s1);
    StrInit(s2);
    StrInit(s3);
    city->f7c(&s1);
    city->f84(&s3);
    uint id = city->Id();
    CityMap::iterator b, e, i;
    b = tbl.begin();
    e = tbl.end();
    uint serial = CreateSerial();
    do
    {
        for (i = b; i != e; ++i)
            if ((*i).second->city->Id() == id) { id = serial--; break; }
    }
    while (i != e);
    if (dst != 0)
        dst->f24();
    f24();
    char ok = 1;
    if (dst == this)
    {
        char tag;
        s2.v.Assign(s1.v.b, s1.v.e, &tag);
    }
    else
    {
        CreateSavePath(&s3, id, &s2);
        if (!RenameFile(&s1, &s2))
            goto fail;
    }
    SetAttr(&s2, 2, 1);
    {
        CityT* c2 = 0;
        if (ReadCity(&s2, &c2))
        {
            c2->SetId(id);
            c2->f18(x, y, 1);
            WriteCity(&s2, c2);
            c2->f10();
            c2->Release();
            goto done;
        }
    }
fail:
    ok = 0;
done:
    f20();
    StrFini(s3);
    StrFini(s2);
    StrFini(s1);
    return ok;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 004A7200
