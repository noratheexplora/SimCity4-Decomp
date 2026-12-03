extern void *DAT_00b0a688;
struct G30J { void F(void **p); };
#pragma code_seg(".text$005B2240")
void G30J::F(void **p) { if (p) { *p = DAT_00b0a688; DAT_00b0a688 = p; } }
#pragma code_seg()
