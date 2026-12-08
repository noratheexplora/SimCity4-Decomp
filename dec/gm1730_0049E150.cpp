extern float G49E1B8, G49E1BC, G49E178;

#pragma code_seg(".text$0049E150")
void __stdcall F49E150(float a, float b, int *p, int *q) {
    float t = a * 2.0406823e-35f - G49E1BC + G49E178;
    *p = *(int *)&t - 0x4b400000;
    t = b * 2.0406823e-35f - G49E1BC + G49E178;
    *q = *(int *)&t - 0x4b400000;

}
#pragma code_seg()
