// flags: o1
// Small allocator helpers around 0x90CF54-0x90D0FF (names inferred).
typedef unsigned int u32;

struct cSTLPool
{
	void *Alloc(u32 n);   // 0x005E55B0
	void Free(void *p);   // 0x005051C0
};
extern cSTLPool gSTLPool;  // 0x00B62698

#pragma code_seg(".text$0090CF54")
void *RZSTLAlloc(u32 n)
{
	return gSTLPool.Alloc(n);
}
#pragma code_seg(".text$0090CF63")
void RZSTLFree(void *p)
{
	gSTLPool.Free(p);
}
#pragma code_seg(".text$0090D0B4")
void __stdcall RZClearBitsA(u32 *p, u32 pos, u32 shift)
{
	u32 count = 1u << (shift - 14);
	*p &= ~(((1u << count) - 1) << (pos >> 14));
}
#pragma code_seg(".text$0090D0DC")
void __stdcall RZClearBitsB(u32 *p, u32 pos, u32 shift)
{
	u32 count = 1u << (shift - 9);
	*p &= ~(((1u << count) - 1) << (pos >> 9));
}
#pragma code_seg()
