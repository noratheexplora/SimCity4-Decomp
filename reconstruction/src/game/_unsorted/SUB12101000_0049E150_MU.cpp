__forceinline int FtoI_0049E150(float f) { float t = f - 0.499f + 12582912.0f; return *(int *)&t - 0x4b400000; }
#pragma code_seg(".text$0049E150")
void __stdcall F49E150_0049E150(float a, float b, int *p, int *q) {
    *p = FtoI_0049E150(a * 0.015625f);
    *q = FtoI_0049E150(b * 0.015625f);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
