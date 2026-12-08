// flags: o1
// NM 008E06E0: orig 178 B, ours 180 B; ring-buffer quad record; ecx reload around 0x8DFE70 (callee-preserved ecx in orig)
// NM 008E0FE0: orig 121 B, ours 144 B; SubmitQuad; orig relies on 0x8DFE70 preserving ecx (same-TU callee knowledge); +19%
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

struct sVert { float x, y, z; };
struct sXVert { char b[0x18]; };
struct cDX7Obj { void Fn8E0100(); };          // 0x008E0100
struct cFullObj
{
	__declspec(noinline) void Fn8DFE70(sXVert *out, const sVert *in);   // 0x008DFE70 (stdcall-like, this in ecx)
	void Fn8E06E0(const sVert *a, const sVert *b, const sVert *c);
	void Fn8E05D0(sXVert *a, sXVert *b, sXVert *c);  // 0x008E05D0 (this in ecx)
};
extern cFullObj *gCurObj;            // 0x00B5CA98
extern uint8_t gQuadFlag;            // 0x00B5CA9C (byte, cleared as a dword)
extern uint32_t gQuadFlagDw;
void Fn8E05D0Free(sXVert *a, sXVert *b, sXVert *c);   // 0x008E05D0 as called without this

extern float gScaleD30;
#pragma code_seg(".text$008DFE70")
void cFullObj::Fn8DFE70(sXVert *out, const sVert *in)
{
	((int *)out)[1] = (int)in->y;
}
#pragma code_seg(".text$008E06E0")
void cFullObj::Fn8E06E0(const sVert *a, const sVert *b, const sVert *c)
{
	if (FLD(uint32_t, 0x20) >= 0x400)
		((cDX7Obj *)this)->Fn8E0100();
	char *rec = (char *)(FLD(uint32_t, 0x14)) + (FLD(uint32_t, 0x28) & 0x3ff) * 0x58;
	FLD(uint32_t, 0x28)++;
	Fn8DFE70((sXVert *)rec, a);
	Fn8DFE70((sXVert *)(rec + 0x18), b);
	Fn8DFE70((sXVert *)(rec + 0x30), c);
	uint8_t fl = gQuadFlag;
	uint8_t c8 = FLD(uint8_t, 0x1c8);
	rec[0x4c] = fl;
	uint8_t f25c = FLD(uint8_t, 0x25c);
	gQuadFlagDw = 0;
	rec[0x4d] = c8;
	int key;
	if (f25c & 1)
		key = FLD(int, 0x240);
	else
		key = -1;
	rec[0x4e] = FLD(uint8_t, 0x1d2);
	uint32_t cnt = FLD(uint32_t, 0x20);
	*(int *)(rec + 0x48) = key;
	uint32_t x = FLD(uint32_t, 0xa4);
	rec[0x4f] = f25c;
	uint32_t y = FLD(uint32_t, 0xa0);
	FLD(uint32_t, 0x20) = cnt + 1;
	*(uint32_t *)(rec + 0x50) = y;
	*(uint32_t *)(rec + 0x54) = x;
}

#pragma code_seg(".text$008E0FE0")
int __stdcall SubmitQuad(const sVert *a, const sVert *b, const sVert *c, const sVert *d)
{
	sXVert t[4];
	gCurObj->Fn8DFE70(&t[0], a);
	gCurObj->Fn8DFE70(&t[1], b);
	gCurObj->Fn8DFE70(&t[2], c);
	gCurObj->Fn8DFE70(&t[3], d);
	Fn8E05D0Free(&t[0], &t[1], &t[2]);
	gCurObj->Fn8E05D0(&t[0], &t[2], &t[3]);
	return 0;
}
#pragma code_seg()
