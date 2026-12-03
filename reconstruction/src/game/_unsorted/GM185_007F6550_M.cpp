extern const float DAT_00abcfc0;
#pragma code_seg(".text$007F6550")
float __cdecl G185Min_007F6550(float a, float b, float c, float d) {
    float m = DAT_00abcfc0;
    if (a < DAT_00abcfc0) m = a;
    if (b < m) m = b;
    if (c < m) m = c;
    if (d < m) m = d;
    return m;
}
#pragma code_seg()
