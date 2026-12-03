#define FLR_0049E1B0(dst, v) { float xs = (v) * 0.0625f; float t = (xs - 0.5f) + 12582912.0f; int i = *(int *)&t + 0xb4c00000; if (xs == (float)(i + 1)) i = i + 1; dst = i; }
#pragma code_seg(".text$0049E1B0")
void __stdcall FUN_0049e1b0_0049E1B0(float x, float z, int *px, int *pz)
{
    FLR_0049E1B0(*px, x);
    FLR_0049E1B0(*pz, z);
}
#pragma code_seg()

