struct G40It { void R(); };
void __cdecl G40Free(void *p);
struct G40Vec { G40It **b, **e; void Clr(); };
#pragma code_seg(".text$00587850")
void G40Vec::Clr() { G40It **p = b; G40It **q = e; for (; p != q; ++p) if (*p) (*p)->R(); if (b) G40Free(b); }
#pragma code_seg()
