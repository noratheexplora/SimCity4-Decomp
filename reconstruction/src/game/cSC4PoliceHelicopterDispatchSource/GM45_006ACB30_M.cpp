struct G45H { bool F(int a, int *b, int *c, int *d, int e); };
#pragma code_seg(".text$006ACB30")
bool G45H::F(int a, int *b, int *c, int *d, int e) { *b = 0x4303; c[0] = 0; c[1] = 0; c[2] = 0; *d = 0x11882; return true; }
#pragma code_seg()
