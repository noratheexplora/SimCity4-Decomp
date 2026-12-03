//@@block 004D9EE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Lot_004D9EE0 {
    V1 V1 V1 V4 V4 virtual void vpadn0_0_004D9EE0(); virtual unsigned s12();
    V1 V1 V1 V4 V1 V1 virtual char s22(int r);
    V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 virtual unsigned s38(int r);
};
struct M1_004D9EE0 { V64 V16 V16 V1 virtual void s97(int a, int b, float* x, float* z); };
struct M2_004D9EE0 { V4 V4 virtual Lot_004D9EE0* s8(int a, int b, int id, int n); };
extern M1_004D9EE0* DAT_00b43cec_004D9EE0;
extern M2_004D9EE0* DAT_00b43d54_004D9EE0;
extern int DAT_00a92a88_004D9EE0[];
#pragma code_seg(".text$004D9EE0")
void __stdcall FUN_004d9ee0_004D9EE0(int a1, int a2, int* a3, int* a4, int* a5, float* a6)
{
    *a3 = 0;
    *a4 = 0;
    *a5 = 0;
    float* z = a6 + 2;
    DAT_00b43cec_004D9EE0->s97(a1, a2, a6, z);
    Lot_004D9EE0* lot = DAT_00b43d54_004D9EE0->s8(a1, a2, 0x144d, 1);
    if (!lot)
        return;
    int r;
    if (lot->s22(0))
        r = 0;
    else if (lot->s22(2))
        r = 2;
    else if (lot->s22(3))
        r = 3;
    else if (lot->s22(6))
        r = 6;
    else if (lot->s22(10))
        r = 10;
    else if (lot->s22(12))
        r = 12;
    else
        return;
    unsigned f = lot->s12() & 0x1f4f;
    if (f != ((1 << r) & f))
        return;
    unsigned v = lot->s38(r);
    int cnt = 0;
    bool t[4];
    bool u[4];
    for (int i = 0; i < 4; i++)
    {
        unsigned k = v & 3;
        if (k == 1 || k == 3)
            return;
        bool two = k == 2;
        t[i] = two;
        if (two)
            cnt++;
        u[i] = (v >> 2) & 1;
        v >>= 8;
    }
    if (cnt != 2)
        return;
    switch (r)
    {
    case 0:
    case 3:
    case 10:
        if (t[0] && t[2])
        {
            *a3 = 1;
            *a5 = 2;
            *a4 = DAT_00a92a88_004D9EE0[r];
            return;
        }
        if (t[1] && t[3])
        {
            *a3 = 1;
            *a5 = 1;
            *a4 = DAT_00a92a88_004D9EE0[r];
            return;
        }
        break;
    case 2:
    case 6:
    case 12:
        if (t[0] && t[2])
        {
            *a3 = 2;
            *a5 = 2;
            if (u[1])
                *z -= 8.0f;
            else
                *z += 8.0f;
            *a4 = DAT_00a92a88_004D9EE0[r];
            return;
        }
        if (t[1] && t[3])
        {
            *a3 = 2;
            *a5 = 1;
            if (u[0])
                *a6 -= 8.0f;
            else
                *a6 += 8.0f;
            *a4 = DAT_00a92a88_004D9EE0[r];
        }
        break;
    }
}
#pragma code_seg()
// submitted: exp-f; model claude-opus-5-5
