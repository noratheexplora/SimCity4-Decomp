struct G40It_005A8E90 { void R(); };
void __cdecl G40Free(void *p);
struct G40Vec_005A8E90 { G40It_005A8E90 **b, **e; void Clr(); };
#pragma code_seg(".text$005A8E90")
void G40Vec_005A8E90::Clr() { G40It_005A8E90 **p = b; G40It_005A8E90 **q = e; for (; p != q; ++p) if (*p) (*p)->R(); if (b) G40Free(b); }
#pragma code_seg()
