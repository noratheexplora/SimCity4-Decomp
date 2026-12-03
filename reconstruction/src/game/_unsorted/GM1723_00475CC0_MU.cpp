struct E_475_00475CC0 { int a, b, v; };
struct R_475_00475CC0 { E_475_00475CC0 *cur; int p4, p8; E_475_00475CC0 **pend; __int64 n; double sx; double sy; double p28, p30; double d; double num; double k;
  bool Fit(float *slope, float *icpt); };
#pragma code_seg(".text$00475CC0")
bool R_475_00475CC0::Fit(float *slope, float *icpt)
{
    if (cur == *pend)
        return false;
    if (d == 0.0) {
        *slope = 0.0f;
        *icpt = (float)cur->v;
        return true;
    }
    double s = num / d * k;
    *slope = (float)s;
    *icpt = (float)((sy - s * sx) / n);
    return true;
}
#pragma code_seg()
