//@@block 00521C70
#include <string.h>
#include <string>
typedef unsigned int uint32_t;
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);
protected:
	uint32_t refCount;
};
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
extern "C" unsigned long __cdecl strtoul(const char*, char**, int);
void __cdecl Free90_00521C70(void*);
void* __cdecl New90_00521C70(unsigned);
void __cdecl ThrowLen_00521C70(const char*);
extern char gStrVt_00521C70;
template <class T> struct W_prmw_00521C70 { T v; W_prmw_00521C70() {} W_prmw_00521C70(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00521C70 &operator=(T x) { v = x; return *this; } };
struct Str_00521C70 {
    void* vt; char* b; char* e; char* c; int x;
    const char* c_str();
    __forceinline void Dtor_00521C70() {
        char* p = b;
        vt = &gStrVt_00521C70;
        if (p) Free90_00521C70(p);
    }
    __forceinline void Empty8_00521C70() {
        b = 0; e = 0; c = 0;
        char* p = (char*)New90_00521C70(8);
        b = p; e = p; c = p + 8;
        *p = 0;
    }
};
struct Lua_00521C70 { V4 V4 V1 V1 V1 virtual void Pop(int); V4 V4 V4 virtual const char* ToString(int); };
struct LuaRef_00521C70 {
    int f0; cRZString s; long idx; char done; char pad[3];
    LuaRef_00521C70(Lua_00521C70*, int);
};
struct LuaIt_00521C70 {
    int f0; cRZString s; int idx; char done; char pad[3];
    LuaIt_00521C70(Lua_00521C70*, const char*);
    void Begin();
    void Next();
};
char __cdecl GetField_00521C70(Lua_00521C70*, const char*, int);
char __cdecl ReadList_00521C70(Lua_00521C70*, void*, int);
char __cdecl ReadArray_00521C70(Lua_00521C70*, void*, int);
char __cdecl ReadStr_00521C70(Lua_00521C70*, const char*, cRZString*, int);
void __cdecl Del5_00521C70(void*);
void* __cdecl New5_00521C70(unsigned);
extern const char* gGroupName_00521C70;
struct G_00521C70 {
    V1 virtual void AddRef();
    char pad[0x50];
    W_prmw_00521C70<int> trailers; int kph0; unsigned kph1; void* air; void* pd; unsigned img; unsigned src;
};
struct IV_00521C70 { int* b; int* e; int* c; };
struct Pair { char* b; char* e; char* c; G_00521C70* g; char Assign(const char*, const char*, char*); };
struct InsRes_00521C70 { void* n; void* t; char inserted; };
struct GroupHash_00521C70 { int a[4]; unsigned count; void Resize(int); void Insert(InsRes_00521C70*, Pair*);
    __forceinline InsRes_00521C70* InsertUnique(InsRes_00521C70* r, Pair* p) { Resize(count + 1); Insert(r, p); return r; } };
struct Sys_00521C70 {
    char pad0[0x18]; Lua_00521C70* lua; char pad1[0x44]; GroupHash_00521C70 ht;
    G_00521C70* ImportSingle_00521C70(cRZString*, int);
    char ImportAir_00521C70(int, void*);
    char ImportHeli_00521C70(int, void*);
    void ImportWater_00521C70(int, void*);
    char ImportPD_00521C70(int, void*);
    char ImportKeys_00521C70(int, G_00521C70*);
    unsigned char ImportGroups();
};
#pragma code_seg(".text$00521C70")
unsigned char Sys_00521C70::ImportGroups()
{
    Lua_00521C70 *c_916;
    Lua_00521C70 *c_619;
    {
        LuaIt_00521C70 it(lua, gGroupName_00521C70);
        it.Begin();
        if (!it.done)
        {
            int *ps_x;
            do
            {
                int a_253 = -2;
                const char* src = lua->ToString(a_253);
                {
                    cRZString s(src);
                    {
                        LuaRef_00521C70 child(lua, -1);
                        {
                            G_00521C70* g = ImportSingle_00521C70(&s, child.idx);
                            G_00521C70* c_665 = g;
                            G_00521C70 * pm_g = c_665;
                            if (pm_g)
                            {
                                {
                                    char al;
                                    Pair pair;
                                    pair.b = 0;
                                    pair.e = 0;
                                    pair.c = 0;
                                    pair.Assign(s.begin(), s.end(), &al);
                                    pair.g = g;
                                    {
                                        InsRes_00521C70 res;
                                        ht.InsertUnique(&res, &pair);
                                        if (pair.b)
                                        {
                                            Free90_00521C70(pair.b);
                                        }
                                        if (res.inserted)
                                        {
                                            g->AddRef();
                                        }
                                    }
                                    Lua_00521C70* c_688 = lua;
                                    if (GetField_00521C70(c_688, "trailers", child.idx))
                                    {
                                        ReadList_00521C70(lua, &pm_g->trailers, -1);
                                        lua->Pop(1);
                                    }
                                    pm_g->kph0 = 0;
                                    {
                                        pm_g->kph1 = 0;
                                    }
                                    c_619 = lua;
                                    if (GetField_00521C70(c_619, "kph", child.idx))
                                    {
                                        IV_00521C70 v;
                                        v.b = 0;
                                        v.e = 0;
                                        v.c = 0;
                                        ReadArray_00521C70(lua, &v, -1);
                                        int* b = v.b;
                                        {
                                            int* e = v.e;
                                            if (b != e)
                                            {
                                                pm_g->kph0 = b[0];
                                            }
                                            if ((unsigned)(e - b) > 1)
                                            {
                                                pm_g->kph1 = b[1];
                                            }
                                        }
                                        lua->Pop(1);
                                        if (v.b)
                                        {
                                            Free90_00521C70(v.b);
                                        }
                                    }
                                    if (pm_g->air)
                                    {
                                        Del5_00521C70(pm_g->air);
                                        pm_g->air = 0;
                                    }
                                    Lua_00521C70* c_258 = lua;
                                    if (GetField_00521C70(c_258, "airplane", child.idx))
                                    {
                                        pm_g->air = New5_00521C70(0xa0);
                                        LuaRef_00521C70 r(lua, -1);
                                        ImportAir_00521C70(r.idx, pm_g->air);
                                        lua->Pop(1);
                                    }
                                    else
                                    {
                                        Lua_00521C70* c_450 = lua;
                                        if (GetField_00521C70(c_450, "helicopter", child.idx))
                                        {
                                            pm_g->air = New5_00521C70(0xa0);
                                            {
                                                LuaRef_00521C70 r(lua, -1);
                                                void* c_18 = pm_g->air;
                                                ImportHeli_00521C70(r.idx, c_18);
                                                lua->Pop(1);
                                            }
                                        }
                                        else
                                        {
                                            c_916 = lua;
                                            if (GetField_00521C70(c_916, "WatercraftDriveParams", child.idx))
                                            {
                                                pm_g->air = New5_00521C70(0xa0);
                                                {
                                                    LuaRef_00521C70 r(lua, -1);
                                                    ImportWater_00521C70(r.idx, pm_g->air);
                                                    lua->Pop(1);
                                                }
                                            }
                                        }
                                    }
                                    if (pm_g->pd)
                                    {
                                        Del5_00521C70(pm_g->pd);
                                        pm_g->pd = 0;
                                    }
                                    Lua_00521C70* c_970 = lua;
                                    Lua_00521C70* c_599 = c_970;
                                    if (!(!(GetField_00521C70(c_599, "playerdrive", child.idx))))
                                    {
                                        pm_g->pd = New5_00521C70(0x94);
                                        LuaRef_00521C70 r(lua, -1);
                                        ImportPD_00521C70(r.idx, (pm_g->pd));
                                        lua->Pop(1);
                                    }
                                    cRZString s2;
                                    ReadStr_00521C70(lua, "csi_image", &s2, child.idx);
                                    pm_g->img = strtoul(s2.ToChar(), 0, 16);
                                    cRZString s3;
                                    ReadStr_00521C70(lua, "source_building", &s3, child.idx);
                                    pm_g->src = strtoul(s3.ToChar(), 0, 16);
                                    {
                                        Lua_00521C70* c_125 = lua;
                                        if (GetField_00521C70(c_125, "key_effects", child.idx))
                                        {
                                            LuaRef_00521C70 r(lua, -1);
                                            ImportKeys_00521C70(r.idx, g);
                                            lua->Pop(1);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                it.Next();
            }
            while (!it.done);
        }
        lua->Pop(1);
    }
    return 1;
}
#pragma code_seg()







// submitted: wave17-e; model Claude Opus 5.5
