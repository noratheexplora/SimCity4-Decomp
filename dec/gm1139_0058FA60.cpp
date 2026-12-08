// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4EffectsManager_00a9f198_VT {        // vtable 00a9f198, 24 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int BeginCollection();   // +0xc
    virtual int EndCollection();   // +0x10
    virtual int AddEffectDescription(int, int);   // +0x14
    virtual int GetEffectDescription(int, int);   // +0x18
    virtual int AddParticleDescription(int, int);   // +0x1c
    virtual int GetParticleDescription(int, int);   // +0x20
    virtual int AddDynamicParticleDescription(int, int);   // +0x24
    virtual int GetDynamicParticleDescription(int, int);   // +0x28
    virtual int AddDecalDescription(int, int);   // +0x2c
    virtual int GetDecalDescription(int, int);   // +0x30
    virtual int AddShakeDescription(int, int);   // +0x34
    virtual int GetShakeDescription(int, int);   // +0x38
    virtual int AddLightDescription(int, int);   // +0x3c
    virtual int GetLightDescription(int, int);   // +0x40
    virtual int AddComponentDescription(int, int);   // +0x44
    virtual int GetComponentDescription(int, int, int);   // +0x48
    virtual int SetCameraParams(int);   // +0x4c
    virtual int AddEffectBinding(int, int, int);   // +0x50
    virtual int slot21(int);   // +0x54
    virtual int UpdateEffectPriority(int, int, int);   // +0x58
    virtual int slot23(int);   // +0x5c
};
struct cSC4EffectsManager_00a9f1f8_VT {        // vtable 00a9f1f8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4EffectsManager_00a9f250_VT {        // vtable 00a9f250, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Update(int);   // +0xc
    virtual int Pick(int, int, int, int);   // +0x10
};
struct cSC4EffectsManager_00a9f264_VT {        // vtable 00a9f264, 12 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int HasVisualEffect(int);   // +0x14
    virtual int CreateVisualEffect(int, int, int);   // +0x18
    virtual int CreateVisualEffect_7(int, int);   // +0x1c
    virtual int GetStatsString(int);   // +0x20
    virtual int GetEffectMaps();   // +0x24
    virtual int GetTallestBuildingAltitude();   // +0x28
    virtual int slot11();   // +0x2c
};
struct cISC4EffectsDraw__vftable_1__VT {        // interface of cSC4EffectsManager, 4 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Update(int);   // +0xc
};
struct cISC4EffectsManager_VT {        // interface of cSC4EffectsManager, 11 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int HasVisualEffect(int);   // +0x14
    virtual int CreateVisualEffect(int, int, int);   // +0x18
    virtual int CreateVisualEffect_7(int, int);   // +0x1c
    virtual int GetStatsString(int);   // +0x20
    virtual int GetEffectMaps();   // +0x24
    virtual int GetTallestBuildingAltitude();   // +0x28
};
struct cISC4EffectsManagerDraw_VT {        // interface of cSC4EffectsManager, 4 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Update_SC4DrawContext__(int);   // +0xc
};
// ---- end generated types ----
//@@block 0058FA60
typedef unsigned int u32;
#define P(p,o) (*(u32*)((char*)(p)+(o)))
#define VT(o,off) ((*(void***)(o))[(off)/4])
#define V0(o,off) ((int(__fastcall*)(void*,int))VT(o,off))((void*)(o),0)
#define V1(o,off,a) ((int(__fastcall*)(void*,int,int))VT(o,off))((void*)(o),0,(int)(a))
#define V2(o,off,a,b) ((int(__fastcall*)(void*,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b))
#define V3(o,off,a,b,c) ((int(__fastcall*)(void*,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c))
#define V4(o,off,a,b,c,d) ((int(__fastcall*)(void*,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d))
#define V5(o,off,a,b,c,d,e) ((int(__fastcall*)(void*,int,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d),(int)(e))
#define V6(o,off,a,b,c,d,e,f) ((int(__fastcall*)(void*,int,int,int,int,int,int,int))VT(o,off))((void*)(o),0,(int)(a),(int)(b),(int)(c),(int)(d),(int)(e),(int)(f))
extern "C" { void* FUN_0090cf54(u32); void FUN_0090cf63(void*); }
extern int* DAT_00b43ccc;
void FUN_008eba60();
void FUN_0058bef0();
void FUN_0058f4b0(u32*,u32*,u32,u32,u32);
void FUN_0058f0f0(u32*,u32*,u32,int,int);
void FUN_0058e1d0(u32*,int,int,u32,u32,u32);
void FUN_0058f530(u32*,u32*,u32);
void FUN_006c6e90();
void FUN_00932afe();
void FUN_0058f940();
void FUN_0058c6e0();
void FUN_00586900();
extern u32 PTR_FUN_00a9f264[], PTR_FUN_00a9f250[], PTR_FUN_00a9f240[], PTR_FUN_00a9f210[], PTR_FUN_00a9f1f8[], PTR_FUN_00a9f198[];

#pragma code_seg(".text$0058F690")
void __fastcall FUN_0058f690(int t)
{
	int *p1 = DAT_00b43ccc;
	u32 u3;
	int i4, i2;
	if (DAT_00b43ccc != 0 && (u3 = 0, (int)(P(t,0x100) - P(t,0xfc)) >> 4 != 0)) {
		i4 = 0;
		do {
			if (t == 0x94) i2 = 0; else i2 = t - 0x8c;
			V2(p1, 0x18, i2, *(u32*)(P(t,0xfc) + i4));
			u3++;
			i4 += 0x10;
		} while (u3 < (u32)((int)(P(t,0x100) - P(t,0xfc)) >> 4));
	}
	FUN_008eba60();
	FUN_008eba60();
	FUN_0058bef0();
}
#pragma code_seg()

#pragma code_seg(".text$0058F940")
void __fastcall FUN_0058f940(int *p)
{
	int *p1 = (int*)p[1];
	int *p2;
	for (p2 = (int*)*p; p2 != p1; p2++)
		if ((int*)*p2 != 0) V0((int*)*p2, 0x20);
	if (*p != 0) FUN_0090cf63((void*)*p);
}
#pragma code_seg()

#pragma code_seg(".text$0058F980")
void FUN_0058f980(u32 *a, u32 *b, u32 c)
{
	u32 *p = a;
	if (a != b) {
		while (p = p + 2, p != b)
			FUN_0058f4b0(a, p, *p, p[1], c);
	}
}
#pragma code_seg()

#pragma code_seg(".text$0058F9D0")
void FUN_0058f9d0(float *a, float *b, float *c, u32 d, u32 e)
{
	float *p;
	float f1, f2;
	FUN_0058f0f0((u32*)a, (u32*)b, e, 0, 0);
	for (p = b; p < c; p += 2) {
		if (*p < *a) {
			f1 = *p;
			f2 = p[1];
			*p = *a;
			p[1] = a[1];
			FUN_0058e1d0((u32*)a, 0, ((int)b - (int)a) >> 3, *(u32*)&f1, *(u32*)&f2, e);
		}
	}
	FUN_0058f530((u32*)a, (u32*)b, e);
}
#pragma code_seg()

#pragma code_seg(".text$0058FA60")
struct VO894 { virtual void v0(); virtual void v1(); virtual void v2(); };
struct NO894 { void *f0; void *f4; void d6c6e90(); void d8eba60(); void d932afe(); void d58c6e0(); void d586900(); };
#define VD894(x) if (p[x]) ((VO894*)p[x])->v2()
#define FR894(x) if (p[x]) FUN_0090cf63((void*)p[x])
#define NO(x) ((NO894*)(p + (x)))
void __fastcall FUN_0058fa60(u32 *p)
{
	int i1;
	u32 *b3 = p + 3;
	*p = (u32)PTR_FUN_00a9f264;
	p[1] = (u32)PTR_FUN_00a9f250;
	p[2] = (u32)PTR_FUN_00a9f240;
	*b3 = (u32)PTR_FUN_00a9f210;
	u32 *b25 = p + 0x25;
	p[4] = (u32)PTR_FUN_00a9f1f8;
	*b25 = (u32)PTR_FUN_00a9f198;
	VD894(0x37b);
	VD894(0x378);
	NO(0x374)->d6c6e90();
	FR894(0x36c);
	FR894(0x369);
	VD894(0x366);
	VD894(0x365);
	VD894(0x364);
	FR894(0x35e);
	FR894(0x35b);
	FR894(0x34d);
	FR894(0x34a);
	{ NO894 *o = NO(0x345); o->d8eba60(); if (o->f4) FUN_0090cf63(o->f4); }
	{ NO894 *o = NO(0x340); o->d8eba60(); if (o->f4) FUN_0090cf63(o->f4); }
	NO(0x336)->d932afe();
	FR894(0x32d);
	i1 = p[799];
	if (i1 != 0) ((VO894*)(*(int*)(*(int*)(i1 + 4) + 4) + 4 + i1))->v2();
	VD894(0x31e);
	FR894(0x31b);
	FR894(0x318);
	FUN_0058f940((int*)(p + 0x315));
	FR894(0x312);
	FR894(0x30f);
	FUN_0058f940((int*)(p + 0x30c));
	FR894(0x309);
	FR894(0x306);
	FUN_0058f940((int*)(p + 0x303));
	FR894(0x300);
	FR894(0x2fd);
	FUN_0058f940((int*)(p + 0x2fa));
	FR894(0x2f7);
	FR894(0x2f4);
	FUN_0058f940((int*)(p + 0x2f1));
	FR894(0x2ee);
	FR894(0x2eb);
	FR894(0x2e8);
	NO(0x2e5)->d6c6e90();
	VD894(0x2e2);
	((NO894*)b25)->d58c6e0();
	((NO894*)b3)->d586900();
}
#undef NO
#pragma code_seg()

#pragma code_seg(".text$0058FD40")
u32 __fastcall FUN_0058fd40(int t) { return P(t,0xd98); }
#pragma code_seg()

#pragma code_seg(".text$0058FD50")
float __fastcall FUN_0058fd50(int t) { return *(float*)(t + 0xda0); }
#pragma code_seg()







