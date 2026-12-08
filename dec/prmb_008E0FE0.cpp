// NM 008E06E0: orig 178 B, ours 180 B; ring-buffer quad record; ecx reload around 0x8DFE70 (callee-preserved ecx in orig)
// NM 008E0FE0: orig 121 B, ours 144 B; SubmitQuad; orig relies on 0x8DFE70 preserving ecx (same-TU callee knowledge); +19%
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

struct sVert;
struct sXVert { char b[0x18]; };
struct cDX7Obj { void Fn8E0100(); };          // 0x008E0100
struct cFullObj
{
	void Fn8DFE70(sXVert *out, const sVert *in);   // 0x008DFE70 (stdcall-like, this in ecx)
	void Fn8E06E0(const sVert *a, const sVert *b, const sVert *c);
	void Fn8E05D0(sXVert *a, sXVert *b, sXVert *c);  // 0x008E05D0 (this in ecx)
};
extern cFullObj *gCurObj;            // 0x00B5CA98
extern uint8_t gQuadFlag;            // 0x00B5CA9C (byte, cleared as a dword)
extern uint32_t gQuadFlagDw;
void Fn8E05D0Free(sXVert *a, sXVert *b, sXVert *c);   // 0x008E05D0 as called without this

#pragma code_seg(".text$008E0FE0")
int __stdcall SubmitQuad(const sVert *a, const sVert *b, const sVert *c, const sVert *d)
{
    sXVert t[4];
    gCurObj->Fn8DFE70(&t[0], a);
    gCurObj->Fn8DFE70(&t[1], b);
    cFullObj * c_41 = *(cFullObj * volatile*)&gCurObj;
    c_41->Fn8DFE70(&t[2], c);
    gCurObj->Fn8DFE70(&t[3], d);
    Fn8E05D0Free(&t[0], &t[1], &t[2]);
    gCurObj->Fn8E05D0(&t[0], &t[2], &t[3]);
    return 0;
}
#pragma code_seg()
