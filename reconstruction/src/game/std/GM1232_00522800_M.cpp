//@@block 00522800
struct G119_C_00522800 { int v; };
struct G119_T_00522800 { int a[31]; };
void __cdecl G119_Loop_00522720(G119_T_00522800 *f, G119_T_00522800 *l, int z, int depth, G119_C_00522800 cmp);
void __cdecl G119_Fin_005226C0(G119_T_00522800 *f, G119_T_00522800 *l, G119_C_00522800 cmp);
inline int lg119(int n){ int k=0; for(;n!=1;n>>=1)++k; return k; }
struct G1232Less_00522800 { G1232Less_00522800() {} };
unsigned G1232Intro_00522720(G119_T_00522800 *a, G119_T_00522800 *b, G119_T_00522800 *z, int depth, G1232Less_00522800 t);
void G1232Fin_005226C0(G119_T_00522800 *a, G119_T_00522800 *b, G1232Less_00522800 t);
#pragma code_seg(".text$00522800")
void F00522800(G119_T_00522800 *a, G119_T_00522800 *b)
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
        G1232Intro_00522720(a, b, 0, k * 2, G1232Less_00522800());
        G1232Fin_005226C0(a, b, G1232Less_00522800());
    }
}
#pragma code_seg()





