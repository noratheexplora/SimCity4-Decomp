typedef struct F { int a[8]; } F;
#pragma code_seg(".text$00873860")
void MssFilterClear(F *f)
{
	f->a[0] = 0; f->a[1] = 0; f->a[2] = 0; f->a[3] = 0;
	f->a[4] = 0; f->a[5] = 0; f->a[6] = 0; f->a[7] = 0;
}
#pragma code_seg()
