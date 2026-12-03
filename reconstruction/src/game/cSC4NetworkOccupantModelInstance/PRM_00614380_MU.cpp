//@@block 00614380
struct G126L_00614380_00614380 { virtual void s0_00614380(); virtual void Lock(); virtual void Unlock(); };
struct G126P_00614380_00614380 { virtual void s0_00614380(); virtual void Free(void *p); };
extern char DAT_00b62698_00614380[];
extern G126P_00614380_00614380 *DAT_00b6270c_00614380[];
void G126F_009f015b_00614380(void *p);
struct G126G_00614380_00614380 { G126G_00614380_00614380() { ((G126L_00614380_00614380 *)DAT_00b62698_00614380)->Lock(); } ~G126G_00614380_00614380() { ((G126L_00614380_00614380 *)DAT_00b62698_00614380)->Unlock(); } int _pad_prm[2]; };
#pragma code_seg(".text$00614380")
void __stdcall G126Fn_00614380_00614380(char *p, int n)
{
    G126G_00614380_00614380 g;
    if (p)
    {
        unsigned tag = (unsigned char)p[-1];
        if (tag < 9)
        {
            p -= 4;
            DAT_00b6270c_00614380[tag]->Free(p);
        }
        else
        {
            p -= 4;
            G126F_009f015b_00614380(p);
            void * c_8 = p;
        }
    }
}
#pragma code_seg()
