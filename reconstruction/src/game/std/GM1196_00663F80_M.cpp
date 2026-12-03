//@@block 00663F80
struct S { char d[20]; };
struct Less { Less() {} };
unsigned Intro_00663D80(S *a, S *b, S *z, int depth, Less t);
void Fin_00663D20(S *a, S *b, Less t);
#pragma code_seg(".text$00663F80")
void Sort_00663F80(S *a, S *b)
{
    if (a != b)
    {
        int n = (int)(b - a);
        int k = 0;
        if (n != 1)
        {
            do
            {
                n >>= 1;
                k++;
            }
            while (n != 1);
        }
        Intro_00663D80(a, b, 0, k * 2, Less());
        Fin_00663D20(a, b, Less());
    }
}
#pragma code_seg()




