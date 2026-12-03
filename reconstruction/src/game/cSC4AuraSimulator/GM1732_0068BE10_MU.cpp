// 0068BE10: add a (curve-mapped) delta to a signed byte, clamped to [-127,127]; -128 means unset
struct R68BE10_0068BE10 { float FUN_005f4250(float f); };   // 0x5F4250 Curve::GetOutputValue
inline void Clamp_68BE10_0068BE10(char *p, int v) { char c; if (v > 0x7f) c = 0x7f; else if (v < -0x7f) c = -0x7f; else c = (char)v; *p = c; }
#pragma code_seg(".text$0068BE10")
void G409_0068BE10_0068BE10(char *p, float f, R68BE10_0068BE10 *r)
{
if (*p != -0x80) { if (r) { float t = r->FUN_005f4250(f); Clamp_68BE10_0068BE10(p, (int)((float)*p + t)); } else Clamp_68BE10_0068BE10(p, (int)((float)*p + f)); }
}
#pragma code_seg()
