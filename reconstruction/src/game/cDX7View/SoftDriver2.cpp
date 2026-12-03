// nSGLDX7::cGDriver, part 3: small methods on the cIGZGDriver view (see
// w18_dxa.cpp for the naming and the stand-in view struct).
typedef unsigned char u8;
typedef unsigned int u32;
typedef int i32;

#define B(o) (*(u8 *)((char *)this + (o)))
#define W(o) (*(u32 *)((char *)this + (o)))

u32 __cdecl PackColor8DA4A0(float r, float g, float b, float a);   // 0x008DA4A0

u32 GDExpandVertexFormat(i32 format);    // 0x008D01F0
u32 GDVertexFormatStride(i32 format);    // 0x008D0370

struct cDX7Obj   // the whole driver object (base of the +8 view)
{
	void Fn8E1F00();                                   // 0x008E1F00
	void Fn8E0100();                                   // 0x008E0100 (flushes pending state)
	void Fn8DB8D0();                                   // 0x008DB8D0 (derives the viewport transform)
	void Fn8DC160(u32 x0, u32 y0, u32 x1, u32 y1);     // 0x008DC160 (applies a clip rectangle)
};

struct cDX7TexMgr   // texture manager at +0x354 of the driver
{
	bool Fn8DEBA0(u32 count, const u32 *textures, u32 stageTex);   // 0x008DEBA0
	void Fn8DE930();                                               // 0x008DE930
};

struct sDX7Mode   // one entry of the video mode list (52 bytes; the sGDMode of the interface)
{
	u32 f[13];
};

struct sDX7Rect
{
	i32 l, t, r, b;
	void Set(i32 l_, i32 t_, i32 r_, i32 b_) { l = l_; t = t_; r = r_; b = b_; }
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
	virtual void v58(u32 a, u32 b) {}
	virtual void v59() {}
	virtual void v60() {}
	virtual void v61() {}
	virtual void v62() {}
	virtual u32 v63() { return 0; }
	virtual void v64() {}
	virtual void v65() {}
	virtual void v66() {}
	virtual void v67() {}
	virtual void v68() {}
	virtual void v69() {}
	virtual void v70() {}
	virtual void v71() {}
	virtual void v72() {}
	virtual void v73() {}
	virtual void v74(u32 a, u32 b, u32 c, u32 d) {}
};

struct cDX7View : public cDX7Slots
{
	void ColorMultiplier(float r, float g, float b);
	void AlphaMultiplier(float a);
	u32 CountVideoModes();
	void GetVideoModeInfoCurrent(sDX7Mode &mode);
	void SetViewportFull();
	const char *GetDriverInfo();
	u32 Punt(u32 code, u8 *data);
	u32 MakeVertexFormat(u32 format);
	void SetViewport(u32 x, u32 y, u32 w, u32 h);
	void Flush();
	void DeleteTextures(u32 count, const u32 *textures);
	void LoadIdentity();
	void Enable(u32 state);
	void Disable(u32 state);
	u8 IsEnabled(u32 state);
	u32 VertexFormatStride(u32 format);
};

#pragma code_seg(".text$008DB780")
void cDX7View::ColorMultiplier(float r, float g, float b)
{
	W(0x1c4) = (W(0x1c4) & 0xff000000) | PackColor8DA4A0(r, g, b, 0.0f);
}

#pragma code_seg(".text$008DB7C0")
void cDX7View::AlphaMultiplier(float a)
{
	W(0x1c4) = (W(0x1c4) & 0x00ffffff) | PackColor8DA4A0(0.0f, 0.0f, 0.0f, a);
}

#pragma code_seg(".text$008DC6C0")
u32 cDX7View::CountVideoModes()
{
	return (i32)((sDX7Mode *)W(0x3a0) - (sDX7Mode *)W(0x39c));
}

#pragma code_seg(".text$008DC320")
void cDX7View::GetVideoModeInfoCurrent(sDX7Mode &mode)
{
	mode = *(sDX7Mode *)((char *)this + 0x3a8);
}

#pragma code_seg(".text$008DC340")
void cDX7View::SetViewportFull()
{
	v74(0, 0, W(0x194), W(0x198));
}

extern const char *gDriverInfo;   // 0x00B5C444

#pragma code_seg(".text$008DC730")
const char *cDX7View::GetDriverInfo()
{
	return gDriverInfo;
}

#pragma code_seg(".text$008DC400")
u32 cDX7View::Punt(u32 code, u8 *data)
{
	if (code == 0x6C4236E7)
	{
		B(0x1d1) = *data;
		return 0;
	}
	if (code == 0x8A8CAFB7)
		return W(0x90) & 7;
	return 0;
}

#pragma code_seg(".text$008DA980")
u32 cDX7View::MakeVertexFormat(u32 format)
{
	return GDExpandVertexFormat(format);
}

#pragma code_seg(".text$008DA990")
u32 cDX7View::VertexFormatStride(u32 format)
{
	return GDVertexFormatStride(format);
}

#pragma code_seg(".text$008DC360")
void cDX7View::SetViewport(u32 x, u32 y, u32 w, u32 h)
{
	if (x > W(0x194))
		x = W(0x194);
	if (y > W(0x198))
		y = W(0x198);
	if (x + w > W(0x194))
		w = W(0x194) - x;
	if (y + h > W(0x198))
		h = W(0x198) - y;
	W(0xb4) = x;
	W(0xc0) = h;
	W(0xb8) = W(0x198) - y - h;
	W(0xbc) = w;
	cDX7Obj *obj = (cDX7Obj *)((char *)this - 8);
	obj->Fn8DB8D0();
	obj->Fn8DC160(W(0xb4), W(0xb8), W(0xbc) + W(0xb4), W(0xc0) + W(0xb8));
}

#pragma code_seg(".text$008DBAD0")
void cDX7View::Flush()
{
	cDX7Obj *obj = (cDX7Obj *)((char *)this - 8);
	obj->Fn8E0100();
	obj->Fn8E1F00();
	((cDX7TexMgr *)((char *)this + 0x354))->Fn8DE930();
}

#pragma code_seg(".text$008DB820")
void cDX7View::DeleteTextures(u32 count, const u32 *textures)
{
	((cDX7Obj *)((char *)this - 8))->Fn8E0100();
	if (((cDX7TexMgr *)((char *)this + 0x354))->Fn8DEBA0(count, textures, W(0x238)))
		v58(0, 0);
}

#pragma code_seg(".text$008DBA30")
void cDX7View::LoadIdentity()
{
	for (i32 i = 0; i < 16; i++)
		(*(float **)((char *)this + 0x18c))[i] = 0.0f;
	(*(float **)((char *)this + 0x18c))[0] = 1.0f;
	(*(float **)((char *)this + 0x18c))[5] = 1.0f;
	(*(float **)((char *)this + 0x18c))[10] = 1.0f;
	(*(float **)((char *)this + 0x18c))[15] = 1.0f;
	((cDX7Obj *)((char *)this - 8))->Fn8DB8D0();
}

#define STAGEFLAG (*((u8 *)this + W(0x230) * 32 + 0x254))

#pragma code_seg(".text$008DBB00")
void cDX7View::Enable(u32 state)
{
	switch (state)
	{
	case 5:
		STAGEFLAG |= 1;
		if (W(0x230) == 0)
		{
			W(0x90) |= 0x4000;
			B(0x1ce) = 1;
			return;
		}
		break;
	case 4:
		B(0x1cb) = 1;
		break;
	case 0:
		B(0x1cc) = 1;
		break;
	case 1:
		B(0x1c8) = 1;
		break;
	case 3:
		B(0x1ca) = 1;
		break;
	case 7:
		((cDX7Obj *)((char *)this - 8))->Fn8E0100();
		B(0x1d0) = 1;
		break;
	}
	B(0x1ce) = 1;
}

#pragma code_seg(".text$008DBBE0")
void cDX7View::Disable(u32 state)
{
	switch (state)
	{
	case 5:
		STAGEFLAG &= 0xfe;
		if (W(0x230) == 0)
		{
			W(0x90) &= 0xffffbfff;
			B(0x1ce) = 1;
			return;
		}
		break;
	case 4:
		B(0x1cb) = 0;
		break;
	case 0:
		B(0x1cc) = 0;
		break;
	case 1:
		B(0x1c8) = 0;
		break;
	case 3:
		B(0x1ca) = 0;
		break;
	case 7:
		((cDX7Obj *)((char *)this - 8))->Fn8E0100();
		B(0x1d0) = 0;
		break;
	}
	B(0x1ce) = 1;
}

#pragma code_seg(".text$008DBCC0")
u8 cDX7View::IsEnabled(u32 state)
{
	switch (state)
	{
	case 0: return B(0x1cc);
	case 1: return B(0x1c8);
	case 3: return B(0x1ca);
	case 4: return B(0x1cb);
	case 5: return STAGEFLAG & 1;
	case 7: return B(0x1d0);
	}
	return 0;
}

#pragma code_seg()
