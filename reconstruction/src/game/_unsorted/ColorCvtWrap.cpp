// Stdcall front ends (six arguments) of the colour conversion routines at 0x98A1F0,
// 0x98A3D0, 0x98A700, 0x98A8A0 and 0x98AA90, which take the same arguments as cdecl
// (inferred names). Compiled with the game's /O2.
void __cdecl Convert98A1F0(int a1, int a2, int a3, int a4, int a5, int a6);   // 0x0098A1F0
void __cdecl Convert98A3D0(int a1, int a2, int a3, int a4, int a5, int a6);   // 0x0098A3D0
void __cdecl Convert98A700(int a1, int a2, int a3, int a4, int a5, int a6);   // 0x0098A700
void __cdecl Convert98A8A0(int a1, int a2, int a3, int a4, int a5, int a6);   // 0x0098A8A0
void __cdecl Convert98AA90(int a1, int a2, int a3, int a4, int a5, int a6);   // 0x0098AA90

#pragma code_seg(".text$0098A1C0")
void __stdcall Wrap98A1C0(int a1, int a2, int a3, int a4, int a5, int a6)
{
	Convert98A1F0(a1, a2, a3, a4, a5, a6);
}

#pragma code_seg(".text$0098A3A0")
void __stdcall Wrap98A3A0(int a1, int a2, int a3, int a4, int a5, int a6)
{
	Convert98A3D0(a1, a2, a3, a4, a5, a6);
}

#pragma code_seg(".text$0098A6D0")
void __stdcall Wrap98A6D0(int a1, int a2, int a3, int a4, int a5, int a6)
{
	Convert98A700(a1, a2, a3, a4, a5, a6);
}

#pragma code_seg(".text$0098A870")
void __stdcall Wrap98A870(int a1, int a2, int a3, int a4, int a5, int a6)
{
	Convert98A8A0(a1, a2, a3, a4, a5, a6);
}

#pragma code_seg(".text$0098AA60")
void __stdcall Wrap98AA60(int a1, int a2, int a3, int a4, int a5, int a6)
{
	Convert98AA90(a1, a2, a3, a4, a5, a6);
}

#pragma code_seg()
