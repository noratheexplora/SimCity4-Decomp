// nSGLDX7::cGDriver small methods, part 6 (/O2): texture upload forwarders. Names inferred.
typedef unsigned char u8;
typedef unsigned int u32;
typedef int i32;

#define W(o) (*(u32 *)((char *)this + (o)))

struct cDX7Obj { void Fn8E0100(); };   // 0x008E0100

struct cTexMgr
{
	void Fn8DF330(u32 count, u32 *out);                                           // 0x008DF330
	bool Fn8DEB20(u32 tex, i32 w, i32 h);                                         // 0x008DEB20
	bool Fn8DF870(u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);   // 0x008DF870
};

struct cDX7View
{
	void Fn8DB190(u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
	u32 Fn8DB720(u32 a1, i32 w, i32 h, u32 a4, u32 a5);
};

#pragma code_seg(".text$008DB190")
void cDX7View::Fn8DB190(u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10)
{
	((cDX7Obj *)((char *)this - 8))->Fn8E0100();
	if (!a9)
		a9 = a5;
	if (!((cTexMgr *)((char *)this + 0x354))->Fn8DF870(a1, a2, a3, a4, a5, a6, a7, a8, a10, a9))
		W(0x398) = 3;
}

#pragma code_seg(".text$008DB720")
u32 cDX7View::Fn8DB720(u32 a1, i32 w, i32 h, u32 a4, u32 a5)
{
	((cDX7Obj *)((char *)this - 8))->Fn8E0100();
	u32 id;
	cTexMgr *tm = (cTexMgr *)((char *)this + 0x354);
	tm->Fn8DF330(1, &id);
	if (!tm->Fn8DEB20(id, w, h))
	{
		W(0x398) = 3;
		return 0;
	}
	return id;
}
#pragma code_seg()
