//@@block 0061E300
typedef unsigned int uint;
struct G1190V_0061E300 { void Free_0090d031(uint p); void Grow_0090cff9(uint p); };
#pragma code_seg(".text$0061E300")
void FUN_0061e300(uint* p)
{
	if (p != 0) {
		uint b = (uint)p & 0xffff8000;
		*p = *(uint*)(b + 8);
		*(uint**)(b + 8) = p;
		int n = *(int*)(b + 12) - 1;
		*(int*)(b + 12) = n;
		if (n == 0) { ((G1190V_0061E300*)0xb0b3a8)->Free_0090d031(b); return; }
		if (n == 0x40000033) ((G1190V_0061E300*)0xb0b3a8)->Grow_0090cff9(b);
	}
}
#pragma code_seg()




