struct MssFilt { char pad_0x00[0x34]; float rate; };   // TODO(layout)
struct MssObj { char pad_0x00[0x1c]; MssFilt filt; };
void __cdecl FUN_00873910(void *p, int n);
#pragma code_seg(".text$00870730")
void __cdecl FUN_00870730(MssObj *o, int *p)
{
	o->filt.rate = (float)(p[0] >> 7) / (p[1] >> 8);
	FUN_00873910(&o->filt, 3);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00870730
// cleaner: real sub-object struct members instead of char* offset arithmetic
