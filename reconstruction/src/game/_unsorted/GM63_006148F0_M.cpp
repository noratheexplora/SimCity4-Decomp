struct G63L_006148F0 {
	virtual void d0(); virtual void Lock(); virtual void Unlock();
};
struct G63A_006148F0 { void *Alloc_005B9FC0(int n); };
extern char DAT_00b62698[];
extern char DAT_00b626a0[];
#pragma code_seg(".text$006148F0")
void *__stdcall G63_006148F0(int n)
{
	((G63L_006148F0 *)DAT_00b62698)->Lock();
	void *p = ((G63A_006148F0 *)DAT_00b626a0)->Alloc_005B9FC0(n * 24);
	((G63L_006148F0 *)DAT_00b62698)->Unlock();
	return p;
}
#pragma code_seg()
