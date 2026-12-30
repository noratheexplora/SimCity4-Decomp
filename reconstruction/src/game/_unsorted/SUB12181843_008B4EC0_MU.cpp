typedef unsigned int uint32_t;

template <int N> struct Idx_008B4EC0 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_008B4EC0<N>) = 0; };
template <> struct Fill<0> {};

struct lua_State_008B4EC0 { char pad0[0x10]; void *l_G; char pad1[0x2e - 0x14]; unsigned short nCcalls; };
typedef int (*lua_CFunction)(lua_State_008B4EC0 *L);

struct sDbgCtx_008B4EC0 { char pad[0x49]; char flag; char pad2[2]; int line; };

// cSCLua_008B4EC0 slots (see LuaThreads.cpp)
class cSCLua_008B4EC0 : public Fill<4>
{
public:
	virtual lua_State_008B4EC0 *GetContext_008B4EC0() = 0;      // 4
	virtual sDbgCtx_008B4EC0 *GetUserContext_008B4EC0() = 0;          // 5
	virtual void s6_008B4EC0() = 0; virtual void s7_008B4EC0() = 0; virtual void s8_008B4EC0() = 0; virtual void s9_008B4EC0() = 0;
	virtual int V10_008B4EC0() = 0;
	virtual void s11_008B4EC0() = 0; virtual void s12_008B4EC0() = 0; virtual void s13_008B4EC0() = 0;
	virtual int GetTop_008B4EC0() = 0;               // 14
	virtual void SetTop(int idx) = 0;       // 15
	virtual void PushValue_008B4EC0(int idx) = 0;    // 16
	virtual void Remove(int idx) = 0;       // 17
	virtual void Insert(int idx) = 0;       // 18
	virtual void Pop_008B4EC0(int n) = 0;            // 19
	virtual void s20_008B4EC0() = 0; virtual void s21_008B4EC0() = 0; virtual void s22_008B4EC0() = 0;
	virtual int Type(int idx) = 0;          // 23
	virtual void s24_008B4EC0() = 0; virtual void s25_008B4EC0() = 0; virtual void s26_008B4EC0() = 0; virtual void s27_008B4EC0() = 0;
	virtual void s28_008B4EC0() = 0; virtual void s29_008B4EC0() = 0; virtual void s30_008B4EC0() = 0; virtual void s31_008B4EC0() = 0;
	virtual void s32_008B4EC0() = 0; virtual void s33_008B4EC0() = 0; virtual void s34_008B4EC0() = 0; virtual void s35_008B4EC0() = 0;
	virtual void s36_008B4EC0() = 0; virtual void s37_008B4EC0() = 0; virtual void s38_008B4EC0() = 0; virtual void s39_008B4EC0() = 0;
	virtual void s40_008B4EC0() = 0; virtual void s41_008B4EC0() = 0; virtual void s42_008B4EC0() = 0; virtual void s43_008B4EC0() = 0;
	virtual void s44_008B4EC0() = 0; virtual void s45_008B4EC0() = 0; virtual void s46_008B4EC0() = 0; virtual void s47_008B4EC0() = 0;
	virtual void PushNil_008B4EC0() = 0; virtual void s49_008B4EC0() = 0; virtual void s50_008B4EC0() = 0;
	virtual void PushString_008B4EC0(const char *s) = 0;                    // 51
	virtual void PushCClosure_008B4EC0(lua_CFunction fn, int n) = 0;        // 52
	virtual void s53_008B4EC0() = 0;
	virtual void PushLightUserData_008B4EC0(void *p) = 0;                   // 54
	virtual void *NewUserData_008B4EC0(unsigned sz) = 0;                    // 55
	virtual void PushNewTable_008B4EC0() = 0;                                   // 56
	virtual void s57_008B4EC0() = 0;
	virtual void RawGet_008B4EC0(int idx) = 0;                              // 58
	virtual void s59_008B4EC0() = 0; virtual void s60_008B4EC0() = 0; virtual void s61_008B4EC0() = 0; virtual void s62_008B4EC0() = 0;
	virtual void s63_008B4EC0() = 0; virtual void s64_008B4EC0() = 0;
	virtual void RawSet_008B4EC0(int idx) = 0;                              // 65
	virtual void s66_008B4EC0() = 0; virtual void s67_008B4EC0() = 0;
	virtual void SetMetaTable_008B4EC0(int idx) = 0;                        // 68
};

inline cSCLua_008B4EC0 *LuaHostOf_008B4EC0(lua_State_008B4EC0 *L) { return ((cSCLua_008B4EC0 **)L)[-1]; }

#include "cRZAutoRefCount.h"

struct sInfo_008B4EC0;
struct sBp_008B4EC0 { char pad[0x1c]; char f1c; };
struct cMapNode_008B4EC0 { char pad[0x14]; sInfo_008B4EC0 *value; };
struct cMapIt_008B4EC0 { cMapNode_008B4EC0 *node; cMapIt_008B4EC0() {} cMapIt_008B4EC0(const cMapIt_008B4EC0 &o) : node(o.node) {} };
struct cDbgMap_008B4EC0
{
	cDbgMap_008B4EC0 *header;
	cMapIt_008B4EC0 find(const int &k);
};
#include <vector>
struct cOutIf_008B4EC0 { virtual void v0_008B4EC0(); virtual void v1_008B4EC0(); virtual void v2_008B4EC0(); virtual void v3(const char *p, uint32_t n); virtual void v4(); virtual void v5_008B4EC0(); virtual void v6_008B4EC0(); virtual void v7_008B4EC0(); virtual void v8_008B4EC0(); virtual void v9_008B4EC0(); virtual void v10_008B4EC0(); virtual void v11_008B4EC0(); virtual void v12_008B4EC0(); virtual void v13_008B4EC0(); virtual void v14_008B4EC0(); virtual void v15_008B4EC0(int x); };

struct Obj15_008B4EC0
{
	char pad_0x00[0x3c];
	cDbgMap_008B4EC0 infoByKey;   // 0x3c
	sBp_008B4EC0 *Fn8B42C0_008B4EC0(sInfo_008B4EC0 *info, uint32_t a, uint32_t b, bool create, char *p);
	void Fn8B1B80_008B4EC0(sInfo_008B4EC0 *info, uint32_t a, uint32_t b, char *p);
	void Post8AEC60_008B4EC0(uint32_t key);
	bool fn8B4E60_008B4EC0(int key, uint32_t a, uint32_t b);
	bool fn8B4EC0(int key, uint32_t a, uint32_t b, bool v);
	bool fn8B4F60_008B4EC0(int key, uint32_t a, uint32_t b);
	bool fn8B5000_008B4EC0(int key, uint32_t a, uint32_t b);
	bool fn8B5070_008B4EC0(int key, uint32_t a, uint32_t b, bool v);
	bool fn8B5110_008B4EC0(int key, uint32_t a, uint32_t b, cOutIf_008B4EC0 *out);
	bool fn8B51A0_008B4EC0(int key, uint32_t a, uint32_t b, uint32_t x);
};

#pragma code_seg(".text$008B4EC0")
bool Obj15_008B4EC0::fn8B4EC0(int key, uint32_t a, uint32_t b, bool v)
{
	cDbgMap_008B4EC0 *m = &infoByKey;
	sInfo_008B4EC0 *info;
	{
		int k = key;
		cMapIt_008B4EC0 it = m->find(k);
		if (it.node == (cMapNode_008B4EC0 *)m->header)
			return false;
		info = it.node->value;
	}
	if (info)
	{
		char changed = 0;
		if (v)
			Fn8B1B80_008B4EC0(info, a, b, &changed);
		else
			Fn8B42C0_008B4EC0(info, a, b, true, &changed)->f1c = 1;
		if (changed)
			Post8AEC60_008B4EC0(key);
		return true;
	}
	return false;
}
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
