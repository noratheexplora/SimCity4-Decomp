//@@block 004618E0
#include <string.h>
#pragma intrinsic(memset)
struct TT { char c; };
unsigned char * __cdecl FUN_006d6880(unsigned char *f, unsigned char *l, unsigned char *r, const TT &t);
void * __cdecl FUN_009eeb70(void *d, const void *s, unsigned n);
void __cdecl FUN_004619f0(unsigned char *f, unsigned n, const unsigned char &x);
struct VecUC {
    unsigned char *b, *f, *e;
    void Ovf_00461a10(unsigned char *pos, const unsigned char &x, const TT &t, unsigned n, bool atend);
    void FillInsert(unsigned char *pos, unsigned n, const unsigned char &x);
};
#pragma code_seg(".text$004618E0")
void VecUC::FillInsert(unsigned char *pos, unsigned n, const unsigned char &x)
{
    if (n != 0)
    {
        if ((unsigned)(e - f) >= n)
        {
            unsigned char xc = x;
            unsigned after = f - pos;
            unsigned char *of = f;
            if (after > n)
            {
                FUN_006d6880(of - n, of, of, TT());
                f += n;
                int cnt = (of - n) - pos;
                if (cnt > 0)
                {
                    FUN_009eeb70(of - cnt, pos, cnt);
                }
                memset(pos, xc, n);
            }
            else
            {
                FUN_004619f0(of, n - after, xc);
                f += n - after;
                TT a_14 = TT();
                FUN_006d6880(pos, of, f, a_14);
                f += after;
                memset(pos, xc, of - pos);
            }
        }
        else
        {
            Ovf_00461a10(pos, x, TT(), n, false);
        }
    }
}
#pragma code_seg()







