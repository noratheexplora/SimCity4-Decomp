struct G136P_006BD640 { float F_005F4250(float v); };
struct G136S_006BD640 { float f; G136P_006BD640* p; };
#pragma code_seg(".text$006BD640")
void __cdecl G136F_006BD640(unsigned char* out, short v, G136S_006BD640* s)
{
    float x;
    if (s->p) x = s->p->F_005F4250((float)v);
    else x = (float)v;
    int r = (int)(x * s->f + (float)*out);
    if (r < 1) r = 1;
    else if (r > 255) r = 255;
    *out = (unsigned char)r;
}
#pragma code_seg()
