// flags: o1
__declspec(dllimport) int __stdcall IsBadReadPtr_00A02FB1(const void *, unsigned int);
__declspec(dllimport) int __stdcall IsBadWritePtr_00A02FB1(void *, unsigned int);
#pragma code_seg(".text$00A02FB1")
int __cdecl _ValidateRead_00A02FB1(const void *data, unsigned int size)
{
	int bValid = 1;
	if (IsBadReadPtr_00A02FB1(data, size))
		bValid = 0;
	return bValid;
}
#pragma code_seg(".text$00A02FCD")
int __cdecl _ValidateWrite_00A02FB1(void *data, unsigned int size)
{
	int bValid = 1;
	if (IsBadWritePtr_00A02FB1(data, size))
		bValid = 0;
	return bValid;
}
// submitted: m4-a; model opus
