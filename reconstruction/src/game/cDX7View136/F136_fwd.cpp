// nSGLDX7::cDX7View (/O2): glGenTextures / glIsTexture forwarders to the texture table at
// +0x354 (tail calls). Names inferred.
typedef unsigned char u8;
typedef unsigned int u32;

struct cTexTable136
{
	void GenIds(u32 count, u32 *out);   // 0x008DF330
	bool IsValid(u32 tex);              // 0x008DE7A0
};

struct cDX7View136
{
	void GenTextures(u32 count, u32 *out);
	bool IsTexture(u32 tex);
};

#pragma code_seg(".text$008DB810")
void cDX7View136::GenTextures(u32 count, u32 *out)
{
	((cTexTable136 *)((char *)this + 0x354))->GenIds(count, out);
}

#pragma code_seg(".text$008DB860")
bool cDX7View136::IsTexture(u32 tex)
{
	return ((cTexTable136 *)((char *)this + 0x354))->IsValid(tex);
}
#pragma code_seg()
