struct G106Sp_00847CE0 { unsigned s, e; };
struct G106Sf_00847CE0 { char* base; int pitch; };
void __cdecl G106_Fill_0090FFC8(void* dst, int v, unsigned n);
struct G106R_00847CE0 {
	void RenderSolid(G106Sp_00847CE0* sp, int count, G106Sf_00847CE0* sf, int v);
};
#pragma code_seg(".text$00847CE0")
void G106R_00847CE0::RenderSolid(G106Sp_00847CE0* sp, int count, G106Sf_00847CE0* sf, int v)
{
	do {
		unsigned s = sp->s;
		unsigned len = sp->e - s;
		int off = (s >> 16) * sf->pitch + (s & 0xffff) * 2;
		char* d = (char*)(off + (int)sf->base);
		sp++;
		G106_Fill_0090FFC8(d, v, len);
	} while (--count);
}
#pragma code_seg()
