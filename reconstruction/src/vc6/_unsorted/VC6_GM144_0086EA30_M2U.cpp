// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
int G144_trig_0086EA30_0086EA30(int a);
#pragma code_seg(".text$0086EA30")
void G144_0086EA30_0086EA30(int a, int b, float *out)
{
    int t = 0x400 - ((b >> 6) & 0x3ff);
    int u = a >> 6;
    int s1 = G144_trig_0086EA30_0086EA30(t);
    int s2 = G144_trig_0086EA30_0086EA30(t + 0x100);
    int c1 = G144_trig_0086EA30_0086EA30(u);
    int c2 = G144_trig_0086EA30_0086EA30(u + 0x100);
    out[0] = (float)c1 * (float)s2 * 1.5258789e-05f;
    out[1] = (float)s1 * -1.0f;
    out[2] = (float)c2 * (float)s2 * 1.5258789e-05f;
}
#pragma code_seg()
