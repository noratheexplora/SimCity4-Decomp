struct G166I_Obj_00652D70 {
    char pad[0x270];
    float f270, f274, f278;
    char pad2[0x28c - 0x27c];
    float f28c;
    char pad3[0x2a4 - 0x290];
    float f2a4;
    char pad4[0x2bc - 0x2a8];
    float f2bc;
    float Alt(float a, float b);
};
#pragma code_seg(".text$00652D70")
float G166I_Obj_00652D70::Alt(float a, float b)
{
    float y = f274;
    float x = a - f270;
    float z = b - f278;
    if (x <= z) {
        y += (f28c - f274) * z * 0.0625f;
        y += (f2a4 - f28c) * x * 0.0625f;
    } else {
        y += (f2bc - f274) * x * 0.0625f;
        y += (f2a4 - f2bc) * z * 0.0625f;
    }
    return y - 0.5f;
}
#pragma code_seg()
