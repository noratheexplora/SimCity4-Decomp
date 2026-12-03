// 0068BE70: add a (curve-mapped) unsigned byte delta to a signed byte, clamped to [-127,127]; -128 means unset
struct R68BE70_0068BE70 { float FUN_005f4250(float f); };   // 0x5F4250 Curve::GetOutputValue
inline void Clamp_68BE70_0068BE70(char *p, int v) { char c; if (v > 0x7f) c = 0x7f; else if (v < -0x7f) c = -0x7f; else c = (char)v; *p = c; }
#pragma code_seg(".text$0068BE70")
void G409_0068BE70_0068BE70(char *p, unsigned char b, R68BE70_0068BE70 *r)
{
    if (*p != -0x80)
    {
        if (r)
        {
            float t = r->FUN_005f4250((float)b);
            Clamp_68BE70_0068BE70(p, (int)((float)*p + t));
        }
        else
            Clamp_68BE70_0068BE70(p, *p + b);
    }
}
#pragma code_seg()
