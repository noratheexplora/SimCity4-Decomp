// nSGLDX7::cGDriver (the DirectX 7 graphics driver; names from the Mac build's
// nSGLDX7 symbols, class layout inferred). Methods here are those of the
// cIGZGDriver base at object +8, so field offsets in the comments are relative
// to that sub-object ("view"), not to the object start. A stand-in struct with
// raw offsets is used instead of the full class.
#include <string.h>
typedef unsigned char u8;
typedef unsigned int u32;
typedef int i32;

extern const float gFloatMin;   // 0x00A81054
extern const float gFloatMax;   // 0x00A81228
extern u32 gClearColorA;        // 0x00B5C490
extern u32 gClearColorB;        // 0x00B5C494

#define B(o) (*(u8 *)((char *)this + (o)))
struct sRS   // render state word at +0x90 (bit layout inferred)
{
	u32 blendSrc : 3;
	u32 blendDst : 3;
	u32 alphaFunc : 3;
	u32 depthFunc : 3;
	u32 depthWrite : 1;
	u32 colorWrite : 1;
};
#define RS (*(sRS *)((char *)this + 0x90))
#define W(o) (*(u32 *)((char *)this + (o)))

u32 __cdecl PackColor8DA4A0(float r, float g, float b, float a);   // 0x008DA4A0 (ARGB, 8 bits each)

// the cIGZGDriver slots (QueryInterface = 0 ...); only slot 67 is called here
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
	virtual void v63() {}
	virtual void v64() {}
	virtual void v65() {}
	virtual void v66() {}
	virtual void v67(u32 a) {}
};

struct cDX7View : public cDX7Slots
{
	void ColorMask(bool mask);
	void DepthMask(bool mask);
	void StencilUnsupported1(u32 a);
	void StencilUnsupported3(u32 a, u32 b, u32 c);
	void ShadeModel(u32 shade);
	void PixelStore(u32 param, u32 value);
	u32 GetTextureAtStage(u32 stage);
	void EnableVertexColors(bool ambient, bool diffuse);
	bool AreTexturesResident(u32 count, const u32 *textures, bool *residences);
	void MatrixMode(u32 mode);
	void GetBoolean(u32 param, bool *out);
	void GetInteger(u32 param, i32 *out);
	void GetFloat(u32 param, float *out);
	u32 GetError();
	u32 GetGZCLSID();
	bool IsDeviceReady();
	u32 CountVideoModes();
	void GetVideoModeInfoCurrent(u32 *mode);
	u32 GetViewportThunk();
	u32 GetNumberAt76();
	bool Punt(u32 code, u8 *data);
	void DepthFunc(u32 func);
	void BlendFunc(u32 src, u32 dst);
	void AlphaFunc(u32 func, float ref);
};

#pragma code_seg(".text$008DAAA0")
void cDX7View::DepthFunc(u32 func)
{
	switch (func)
	{
	case 7: RS.depthFunc = 7; break;
	case 1: RS.depthFunc = 2; break;
	case 3: RS.depthFunc = 3; break;
	case 2: RS.depthFunc = 1; break;
	case 4: RS.depthFunc = 4; break;
	case 6: RS.depthFunc = 5; break;
	case 5: RS.depthFunc = 6; break;
	case 0: RS.depthFunc = 0; break;
	}
	v67(W(0x1bc));
	B(0x1ce) = 1;
}

#pragma code_seg(".text$008DAC30")
void cDX7View::BlendFunc(u32 src, u32 dst)
{
	switch (src)
	{
	case 0: RS.blendSrc = 0; break;
	case 1: RS.blendSrc = 1; break;
	case 8: RS.blendSrc = 6; break;
	case 9: RS.blendSrc = 7; break;
	case 4: RS.blendSrc = 4; break;
	case 5: RS.blendSrc = 5; break;
	}
	switch (dst)
	{
	case 0: RS.blendDst = 0; break;
	case 1: RS.blendDst = 1; break;
	case 2: RS.blendDst = 2; break;
	case 3: RS.blendDst = 3; break;
	case 4: RS.blendDst = 4; break;
	case 5: RS.blendDst = 5; break;
	}
	B(0x1ce) = 1;
}

#pragma code_seg(".text$008DADA0")
void cDX7View::AlphaFunc(u32 func, float ref)
{
	union { float f; i32 i; } t;
	t.f = ref + 49152.0f;
	u32 v = t.i - 0x47400000;
	W(0x1c0) = (u8)(v - (v >> 8));
	switch (func)
	{
	case 7: RS.alphaFunc = 7; break;
	case 4: RS.alphaFunc = 4; break;
	case 0: RS.alphaFunc = 0; break;
	case 1: RS.alphaFunc = 2; break;
	case 2: RS.alphaFunc = 1; break;
	case 3: RS.alphaFunc = 3; break;
	case 5: RS.alphaFunc = 6; break;
	case 6: RS.alphaFunc = 5; break;
	}
	B(0x1ce) = 1;
}

#pragma code_seg(".text$008DABB0")
void cDX7View::ColorMask(bool mask)
{
	RS.colorWrite = mask;
	B(0x1ce) = 1;
}

#pragma code_seg(".text$008DABE0")
void cDX7View::DepthMask(bool mask)
{
	B(0x1c9) = mask;
	RS.depthWrite = mask;
	B(0x1ce) = 1;
}

#pragma code_seg(".text$008DAC10")
void cDX7View::StencilUnsupported1(u32 a)
{
	W(0x398) = 3;
}

#pragma code_seg(".text$008DAC20")
void cDX7View::StencilUnsupported3(u32 a, u32 b, u32 c)
{
	W(0x398) = 3;
}

#pragma code_seg(".text$008DAF00")
void cDX7View::ShadeModel(u32 shade)
{
	B(0x1cd) = shade == 1;
	B(0x1ce) = 1;
}

#pragma code_seg(".text$008DB1F0")
void cDX7View::PixelStore(u32 param, u32 value)
{
	if (param == 0)
		W(0x190) = value;
}

#pragma code_seg(".text$008DB700")
u32 cDX7View::GetTextureAtStage(u32 stage)
{
	return *(u32 *)((char *)this + stage * 32 + 0x238);
}

#pragma code_seg(".text$008DB7F0")
void cDX7View::EnableVertexColors(bool ambient, bool diffuse)
{
	B(0x22d) = ambient;
	B(0x22e) = diffuse;
}

#pragma code_seg(".text$008DB870")
bool cDX7View::AreTexturesResident(u32 count, const u32 *textures, bool *residences)
{
	if (count)
		memset(residences, 1, count);
	return true;
}

#pragma code_seg(".text$008DB8A0")
void cDX7View::MatrixMode(u32 mode)
{
	switch (mode)
	{
	case 0:
		W(0x18c) = (u32)this + 0xc4;
		break;
	case 1:
		W(0x18c) = (u32)this + 0x104;
		break;
	}
}

#pragma code_seg(".text$008DBD40")
void cDX7View::GetBoolean(u32 param, bool *out)
{
	*out = W(0x190) != 0;
}

#pragma code_seg(".text$008DBD60")
void cDX7View::GetInteger(u32 param, i32 *out)
{
	*out = W(0x190);
}

#pragma code_seg(".text$008DBD70")
void cDX7View::GetFloat(u32 param, float *out)
{
	*out = (float)(i32)W(0x190);
}

#pragma code_seg(".text$008DBD80")
u32 cDX7View::GetError()
{
	u32 e = W(0x398);
	W(0x398) = 0;
	return e;
}

#pragma code_seg(".text$008DCBC0")
u32 cDX7View::GetGZCLSID()
{
	return B(0x1d0) ? 0x086BB8C1 : 0x7ACA35C6;
}

#pragma code_seg(".text$008DCBE0")
bool cDX7View::IsDeviceReady()
{
	return W(0x3a8) != -1;
}

// (PackColor lives in this file with the functions that share its 49152.0f
// constant: the constant goes local to this object, and the DX7 driver keeps
// its own copy of the same-named constant)
// float in [0,1] to 0..255 through the 49152.0f magic-number trick (1/256 steps)
__forceinline u32 ToByte(float v)
{
	union { float f; u32 i; } t;
	t.f = v + 49152.0f;
	u32 x = t.i - 0x47400000;
	return (u8)(x - (x >> 8));
}

#pragma code_seg(".text$008DA4A0")
u32 __cdecl PackColor8DA4A0(float r, float g, float b, float a)
{
	if (r < gFloatMin)
		r = 0.0f;
	else if (r > gFloatMax)
		r = 1.0f;
	if (g < gFloatMin)
		g = 0.0f;
	else if (g > gFloatMax)
		g = 1.0f;
	if (b < gFloatMin)
		b = 0.0f;
	else if (b > gFloatMax)
		b = 1.0f;
	if (a < gFloatMin)
		a = 0.0f;
	else if (a > gFloatMax)
		a = 1.0f;
	u32 r8 = ToByte(r);
	u32 g8 = ToByte(g);
	u32 b8 = ToByte(b);
	u32 a8 = ToByte(a);
	return ((((((a8 << 8) + r8) << 8) + g8) << 8) + b8);
}

#pragma code_seg()

// (f127) the colour-lane setter shares ToByte's 49152.0f constant, so it lives here
struct cDX7Obj
{
	void Fn8E0100();   // 0x008E0100
};

extern __int64 gColorLanes3;     // 0x00B5C9C8
extern __int64 gColorLanes4;     // 0x00B5C9D8
extern unsigned __int64 gColorLanesHalf;  // 0x00B5C9D0

__forceinline i32 ClampByte(const float &v)
{
	if (v < gFloatMin)
		return 0;
	if (v > gFloatMax)
		return 255;
	return ToByte(v);
}

struct cDX7ViewColor : public cDX7View
{
	void SetColorLanes(u32 a, u32 b, const float *c);
};

#pragma code_seg(".text$008DB320")
void cDX7ViewColor::SetColorLanes(u32 a, u32 b, const float *c)
{
	((cDX7Obj *)((char *)this - 8))->Fn8E0100();
	i32 r = ClampByte(c[0]);
	i32 g = ClampByte(c[1]);
	i32 bl = ClampByte(c[2]);
	i32 al = ClampByte(c[3]);
	gColorLanes3 = (((__int64)r * 0x10000 + g) * 0x10000) + bl;
	__int64 v = ((((__int64)al * 0x10000 + r) * 0x10000 + g) * 0x10000) + bl;
	gColorLanes4 = v;
	volatile unsigned __int64 w = (unsigned __int64)(v * 0x101) & 0xfffefffefffefffeUI64;
	gColorLanesHalf = w >> 1;
}
#pragma code_seg()
