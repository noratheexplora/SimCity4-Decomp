struct G126V_0059CBB0 { float *data; void Fn_464130(int n, int *v); };
struct G126O_0059CBB0 { char p0[0xf0]; unsigned f0; char p1[0x178 - 0xf4]; G126V_0059CBB0 vec; };
extern int *DAT_00b22d2c;
void G126F_0067a660(void *g, char **a, int n);
float G126F_0067bba0(char *p);
void G126F_00597db0(char **a, G126O_0059CBB0 *b);
#pragma code_seg(".text$0059CBB0")
void __stdcall G126Fn_0059CBB0(char **a, G126O_0059CBB0 *b)
{
    char **o = a;
    G126F_0067a660(&DAT_00b22d2c, o, 1);
    a = 0;
    b->vec.Fn_464130(1, (int *)&a);
    char *e = *o;
    int n = *DAT_00b22d2c;
    float *d = b->vec.data;
    *d = G126F_0067bba0(&e[n * 20]);
    b->f0 |= 2;
    G126F_00597db0(o, b);
}
#pragma code_seg()
