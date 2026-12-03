struct G85C_0044CD70 { bool IsValid(int w, int h); void Fix(int *h, int *w); };
#pragma code_seg(".text$0044CD70")
void G85C_0044CD70::Fix(int *h, int *w)
{
	if (IsValid(*h, *w)) return;
	unsigned a = *h * *w;
	if (a < 0x75300) { *h = 0x320; *w = 0x258; }
	else if (a < 0xc0000) { *h = 0x400; *w = 0x300; }
	else if (a < 0xf3000) { *h = 0x480; *w = 0x360; }
	else if (a < 0x140000) { *h = 0x500; *w = 0x400; }
	else if (a < 0x1d4c00) { *h = 0x640; *w = 0x4b0; }
	else if (a < 0x278d00) { *h = 0x708; *w = 0x5a0; }
	else if (a < 0x300000) { *h = 0x800; *w = 0x600; }
	else { *h = 0x400; *w = 0x300; }
}
#pragma code_seg()
