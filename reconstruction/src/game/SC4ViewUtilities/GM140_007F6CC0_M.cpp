struct G140Q_Util_007F6CC0 { static void RotateVector_007F6CC0(float *v, int n); };
#pragma code_seg(".text$007F6CC0")
void G140Q_Util_007F6CC0::RotateVector_007F6CC0(float *v, int n)
{
    switch (n % 4) {
    case 1: { float x = v[0]; v[0] = -v[2]; v[2] = x; break; }
    case 2: v[0] = -v[0]; v[2] = -v[2]; break;
    case 3: { float x = v[0]; v[0] = v[2]; v[2] = -x; break; }
    }
}
#pragma code_seg()
