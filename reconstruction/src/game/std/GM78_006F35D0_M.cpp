struct G78_006F35D0 {
	char pad[0x10]; unsigned count;
	void Resize_004F0940(unsigned);
	void Ins_006F2A90(void *, int);
	void *Run(void *k, int v);
};
#pragma code_seg(".text$006F35D0")
void *G78_006F35D0::Run(void *k, int v)
{
	Resize_004F0940(count + 1);
	Ins_006F2A90(k, v);
	return k;
}
#pragma code_seg()
