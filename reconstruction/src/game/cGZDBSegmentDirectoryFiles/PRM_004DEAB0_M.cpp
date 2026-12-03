//@@block 004DEAB0
#include <string.h>
#pragma intrinsic(strlen, memcmp)
#define GV(T,a) (*(T*)(a))
struct RS { void *vt; char *b; char *e; char *c; int r; void FUN_0090eac5(); };
struct SS {
    char *b; char *e; char *c;
    void FUN_004089b0(const void *, unsigned, unsigned, void *);
    void FUN_00442a80(unsigned, char);
    void FUN_004425c0(unsigned, unsigned);
};
void *__cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void *);
char __cdecl FUN_00918417(RS *, RS *);
void *__cdecl FUN_009eeb70(void *, const void *, unsigned);
int __cdecl FUN_009ef84a(const char *);
#pragma code_seg(".text$004DEAB0")
int __stdcall FUN_004deab0(char *file)
{
    int result = -1;
    RS A;
    ((SS *)&A.b)->FUN_004089b0(file ? file + 4 : 0, 0, (unsigned)-1, &file);
    A.vt = (void *)0xa80810;
    A.r = 0;
    RS B;
    B.b = 0;
    B.e = 0;
    B.c = 0;
    char *p = (char *)FUN_0090cf54(8);
    B.b = p;
    B.e = p;
    B.c = p + 8;
    *p = 0;
    B.vt = (void *)0xa80810;
    B.r = 0;
    if (FUN_00918417(&A, &B))
    {
        B.FUN_0090eac5();
        const char *ext = GV(const char *, 0xb097dc);
        unsigned len = strlen(ext);
        if ((unsigned)(B.e - B.b) == len && memcmp(B.b, ext, len) == 0)
        {
            unsigned n = (unsigned)((A.e - B.e) - (A.b - B.b));
            if (n <= (unsigned)(A.e - A.b))
            {
                char *f = A.b + n;
                char *last = A.e;
                if (f != last)
                {
                    FUN_009eeb70(f, last, 1);
                    A.e += f - last;
                }
            }
            else
            {
                ((SS *)&A.b)->FUN_00442a80(n - (A.e - A.b), 0);
            }
            if (FUN_00918417(&A, &B))
            {
                ((SS *)&B.b)->FUN_004425c0(0, 1);
                result = FUN_009ef84a(B.b) << 20;
            }
        }
    }
    B.vt = (void *)0xa80810;
    if (B.b)
    {
        FUN_0090cf63(B.b);
    }
    A.vt = (void *)0xa80810;
    if (A.b)
    {
        FUN_0090cf63(A.b);
    }
    return result;
}
#pragma code_seg()
