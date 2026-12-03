// MMX capability probe (names inferred): executes an MMX instruction under SEH.
typedef unsigned int u32;

#pragma code_seg(".text$008E11D0")
bool __cdecl HasMMX()
{
	__try
	{
		__asm
		{
			_emit 0x0f
			_emit 0xea
			_emit 0xc0
			emms
		}
	}
	__except (1)
	{
		return false;
	}
	return true;
}
#pragma code_seg()
