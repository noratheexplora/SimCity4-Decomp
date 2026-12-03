//@@block 00484700
#undef M
#define M(T,o) (*(T*)((char*)s + (o)))
struct Lt48_00484700 { char p[0x20]; unsigned char w, d; };
struct Fn48_00484700 { unsigned char x0, z0, x1, z1; };
struct W48_00484700 { void Toggle(Fn48_00484700 *); void SetTitle(); };
#pragma code_seg(".text$00484700")
void __fastcall FUN_00484700_00484700(char *s, int, int x, int y, int u)
{
    int i;
    for (i = 0; i <= M(Lt48_00484700 *,0x190)->w; ++i)
    {
        int p = (int)((float)(i * 16) * (1.0f / M(float,0x1ac)));
        if (x >= p - 3 && x <= p + 3)
        {
            Fn48_00484700 f;
            f.x0 = (unsigned char)i;
            f.x1 = (unsigned char)i;
            f.z0 = (unsigned char)(int)((float)y * M(float,0x1ac) * 0.0625f);
            f.z1 = f.z0 + 1;
            ((W48_00484700 *)s)->Toggle(&f);
            M(char,0x12c) = 1;
            ((W48_00484700 *)s)->SetTitle();
            return;
        }
    }
    for (i = 0; i <= M(Lt48_00484700 *,0x190)->d; ++i)
    {
        int p = (int)((float)(i * 16) * (1.0f / M(float,0x1ac)));
        if (y >= p - 3 && y <= p + 3)
        {
            Fn48_00484700 f;
            f.x0 = (unsigned char)(int)((float)x * M(float,0x1ac) * 0.0625f);
            f.x1 = f.x0 + 1;
            f.z0 = (unsigned char)i;
            f.z1 = (unsigned char)i;
            ((W48_00484700 *)s)->Toggle(&f);
            M(char,0x12c) = 1;
            ((W48_00484700 *)s)->SetTitle();
            return;
        }
    }
}
#pragma code_seg()
