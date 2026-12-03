// nSGLDX7::cGDriver small methods, part 4 (/O2; see ep1/src/SoftDriver2.cpp for the
// naming and the stand-in view structs). Names inferred.
typedef unsigned char u8;
typedef unsigned int u32;
typedef int i32;

#define B(o) (*(u8 *)((char *)this + (o)))
#define W(o) (*(u32 *)((char *)this + (o)))

void FreeScratch();   // 0x008DD510

template<int N> struct Idx {};
template<int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template<> struct Fill<0> { virtual void f(Idx<0>) = 0; };
struct cSlot80 : Fill<79> { virtual void m() = 0; };   // slot 80 (+0x140)
struct cDtorIf { virtual void Dtor(u32 flag) = 0; };

struct cDX7Obj
{
	void Fn8E0100();                  // 0x008E0100
	void Fn8DC300();
	int Fn8DC4A0();
};

struct sDX7Mode { u32 f[13]; };
struct sDX7Rect
{
	i32 l, t, r, b;
	sDX7Rect *Set(i32 l_, i32 t_, i32 r_, i32 b_) { l = l_; t = t_; r = r_; b = b_; return this; }
};

struct cTexMgr
{
	void GetSize(u32 index, u32 *w, u32 *h);   // 0x008DE900
};

struct cDX7Slots
{
	virtual void v00() {}
	virtual void v01() {}
	virtual void v02() {}
	virtual void v03() {}
	virtual void v04() {}
	virtual void v05() {}
	virtual void v06() {}
	virtual void v07() {}
	virtual void v08() {}
	virtual void v09() {}
	virtual void v10() {}
	virtual void v11() {}
	virtual void v12() {}
	virtual void v13() {}
	virtual void v14() {}
	virtual void v15() {}
	virtual void v16() {}
	virtual void v17() {}
	virtual void v18() {}
	virtual void v19() {}
	virtual void v20() {}
	virtual void v21() {}
	virtual void v22() {}
	virtual void v23() {}
	virtual void v24() {}
	virtual void v25() {}
	virtual void v26() {}
	virtual void v27() {}
	virtual void v28() {}
	virtual void v29() {}
	virtual void v30() {}
	virtual void v31() {}
	virtual void v32() {}
	virtual void v33() {}
	virtual void v34() {}
	virtual void v35() {}
	virtual void v36() {}
	virtual void v37() {}
	virtual void v38() {}
	virtual void v39() {}
	virtual void v40() {}
	virtual void v41() {}
	virtual void v42() {}
	virtual void v43() {}
	virtual void v44() {}
	virtual void v45() {}
	virtual void v46() {}
	virtual void v47() {}
	virtual void v48() {}
	virtual void v49() {}
	virtual void v50() {}
	virtual void v51() {}
	virtual void v52() {}
	virtual void v53() {}
	virtual void v54() {}
	virtual void v55() {}
	virtual void v56() {}
	virtual void v57() {}
	virtual void v58() {}
	virtual void v59() {}
	virtual void v60() {}
	virtual void v61() {}
	virtual void v62() {}
	virtual u32 v63() { return 0; }
};

struct cDX7View : public cDX7Slots
{
	void SetTexSize(u32 tex, u32 stage);
	sDX7Rect *GetViewport(sDX7Rect *r);
	void GetVideoModeInfo(u32 index, sDX7Mode &mode);
};

struct cDX7SlotMap
{
	u32 pad0;
	u32 pad4;
	i32 freeCount;
	u8 *buffer;
	u32 words[8];
	bool Realloc(u32 size, u8 flag);
};

#pragma code_seg(".text$008DB680")
void cDX7View::SetTexSize(u32 tex, u32 stage)
{
	u32 w, h;
	((cTexMgr *)((char *)this + 0x354))->GetSize(tex, &w, &h);
	W(stage * 32 + 0x238) = tex;
	*(float *)((char *)this + stage * 32 + 0x23c) = (float)(i32)(w << 4);
	*(float *)((char *)this + (stage + 0x12) * 32) = (float)(i32)(h << 4);
	B(0x1ce) = 1;
	B(0x1cf) = 0;
}

#pragma code_seg(".text$008DC300")
void cDX7Obj::Fn8DC300()
{
	Fn8E0100();
	FreeScratch();
	*(u32 *)((char *)this + 0x19c) = 0;
	*(u32 *)((char *)this + 0x1a0) = 0;
}

#pragma code_seg(".text$008DC4A0")
int cDX7Obj::Fn8DC4A0()
{
	((cSlot80 *)((char *)this + 8))->m();
	((cDtorIf *)((char *)this + 0xc))->Dtor(1);
	return 0;
}

#pragma code_seg(".text$008DC920")
void cDX7View::GetVideoModeInfo(u32 index, sDX7Mode &mode)
{
	if (index >= v63())
	{
		W(0x398) = 2;
		return;
	}
	const sDX7Mode *m = (const sDX7Mode *)W(0x39c);
	mode = m[index];
}

#pragma code_seg(".text$008DE530")
bool cDX7SlotMap::Realloc(u32 size, u8 flag)
{
	*(u8 *)&words[0] = flag;
	delete[] buffer;
	buffer = new u8[size];
	return buffer != 0;
}
#pragma code_seg()
