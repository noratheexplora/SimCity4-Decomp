struct G45B { void F(int a, int b, int *c, int *d); };
#pragma code_seg(".text$0049DA30")
void G45B::F(int a, int b, int *c, int *d) { *c = b * 4 - 256; *d = *d * 4; }
#pragma code_seg()
