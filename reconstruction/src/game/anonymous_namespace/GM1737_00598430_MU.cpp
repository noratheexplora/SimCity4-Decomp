//@@block 00598430
void __cdecl G390_Exc_0067A250_00598430(void *ex, const char *msg);
extern "C" __declspec(noreturn) void __stdcall G390_Throw_009EF84F_00598430(void *ex, void *ti);
void __cdecl G390_Fmt_0067A660_00598430(int **t, char **p, int n);
float __cdecl G390_Flt_0067BBA0_00598430(char *p);
#pragma intrinsic(memcmp)
extern "C" int __cdecl memcmp(const void *, const void *, unsigned);
extern char DAT_00b024f4_00598430[];
extern char DAT_00a80bf0_00598430[];
extern char DAT_00aa011c_00598430[];
extern int *DAT_00b22d2c_00598430;
struct E20_598_00598430 { char d[0x14]; };
struct G390S_00598430_00598430 { char *b, *e; };
struct G390A_00598430_00598430 { char pad[0x2f8]; };
struct G390B_00598430_00598430 { int pad; G390S_00598430_00598430 s; };
struct G390O_00598430_00598430 : G390A_00598430_00598430 { G390B_00598430_00598430 bm; char p2[0x20]; float f; };
#pragma code_seg(".text$00598430")
void __stdcall G390F_00598430_00598430(char **P, G390O_00598430_00598430 *o)
{
    {
        char ex[28];
        {
            G390B_00598430_00598430 *b = &o->bm;
            G390S_00598430_00598430 *s = b ? &o->bm.s : 0;
            char *bb = s->b;
            int n = s->e - bb;
            if (n == 0)
            {
                if (memcmp(bb, DAT_00a80bf0_00598430, 0) == 0)
                {
                    G390_Exc_0067A250_00598430(ex, DAT_00aa011c_00598430);
                    G390_Throw_009EF84F_00598430(ex, DAT_00b024f4_00598430);
                }
            }
        }
    }
    G390_Fmt_0067A660_00598430(&DAT_00b22d2c_00598430, P, 1);
    E20_598_00598430 *arr = (E20_598_00598430 *)*P;
    o->f = G390_Flt_0067BBA0_00598430(arr[*DAT_00b22d2c_00598430].d);


}
#pragma code_seg()


