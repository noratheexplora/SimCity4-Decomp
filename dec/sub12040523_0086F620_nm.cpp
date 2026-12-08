//@@block 0086F620
struct Biq1501 { int a; int b; int c; int rest[6]; };
extern "C" {
extern int DAT_00b53c20;
extern int DAT_00b52e20[3];
extern Biq1501 DAT_00b52e68[];
extern float DAT_00b53020[256];
extern float DAT_00b53420[256];
extern float DAT_00b53820[256];
extern unsigned char DAT_00b52884[2];
extern void *DAT_00b529c0[];
extern void (__cdecl *DAT_00b52a7c)(int, float, float *, void *);
void __cdecl FUN_00872d00(Biq1501 *, int, float *, float *);
void __cdecl FUN_008688b0(void *, int);
}
#pragma code_seg(".text$0086F620")
extern "C" void __cdecl FUN_0086f620(int j)
{
    int n = j;
    int k = 0;
    float *in = DAT_00b53020;
    float *out = DAT_00b53020;
    int g, i;
    if (++DAT_00b53c20 >= 3000)
        return;
    for (g = 0; g < 3; g++)
    {
        for (j = 0; j < DAT_00b52e20[g]; j++, k++)
        {
            if (g == 1)
            {
                if (j == 0)
                    out = DAT_00b53420;
                else if (j == 1)
                    in = DAT_00b53420;
            }
            else if (g == 2)
            {
                if (j == 0)
                {
                    in = DAT_00b53020;
                    out = DAT_00b53820;
                }
                else if (j == 1)
                    in = DAT_00b53820;
            }
            Biq1501 *f = &DAT_00b52e68[k];
            int left = n;
            while (left > 0)
            {
                int c = left;
                if (f->a <= 0)
                    f->a = f->c;
                if (f->b <= 0)
                    f->b = f->c;
                if (f->a < c)
                    c = f->a;
                if (f->b < c)
                    c = f->b;
                FUN_00872d00(f, c, in + (n - left), out + (n - left));
                left -= c;
                f->a -= c;
                f->b -= c;
            }
        }
    }
    for (i = 0; i < DAT_00b52884[1]; i++)
    {
        if (i == 5)
            continue;
        if ((i & 1) && DAT_00b52e20[1])
            DAT_00b52a7c(n, 1.0f, DAT_00b53820, DAT_00b529c0[i]);
        else if (DAT_00b52e20[2])
            DAT_00b52a7c(n, 1.0f, DAT_00b53420, DAT_00b529c0[i]);
        else
            DAT_00b52a7c(n, 1.0f, DAT_00b53020, DAT_00b529c0[i]);
    }
    FUN_008688b0(DAT_00b53020, n * 4);
}

#pragma code_seg()
// submitted: wave25-b; model claude-opus-5-5
// fixes-bug: best draft is __stdcall (ret 4) but original ends in plain ret (cdecl), and declares FUN_00872d00 __stdcall although the caller does add esp,0x10; also relies on volatile
// improves: 0086F620
