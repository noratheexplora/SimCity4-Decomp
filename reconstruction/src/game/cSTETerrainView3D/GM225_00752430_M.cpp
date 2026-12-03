struct G225V_00752430 { float x, pad; float y; char pad2[3]; unsigned char c; int pad3[2]; int a, b; };
extern unsigned DAT_00b4c754;
extern unsigned DAT_00b4c74c;
extern G225V_00752430* DAT_00b4c758;
#pragma code_seg(".text$00752430")
void __cdecl G225_00752430()
{
    unsigned i = 0;
    if (DAT_00b4c754 > 0) {
        do {
            DAT_00b4c758[i].x = (float)(i % DAT_00b4c74c) * 16.0f;
            float xs = (float)(i / DAT_00b4c74c);
            float t = (xs - 0.5f) + 12582912.0f;
            int k = *(int*)&t + 0xb4c00000;
            int m = k + 1;
            int r = k;
            if (xs == (float)m) r = m;
            DAT_00b4c758[i].y = (float)r * 16.0f;
            DAT_00b4c758[i].c = 0xff;
            DAT_00b4c758[i].a = 0;
            DAT_00b4c758[i].b = 0;
            i++;
        } while (i < DAT_00b4c754);
    }
}
#pragma code_seg()
