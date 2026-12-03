struct G132K_T_007420F0 {
virtual void G132K_T_d0();
virtual void G132K_T_d1();
virtual void G132K_T_d2();
virtual void G132K_T_d3();
virtual void G132K_T_d4();
virtual void S5(int *a, int *b);
virtual void G132K_T_d6();
virtual void S7(int *a, int *b);
};
#pragma code_seg(".text$007420F0")
void __cdecl G132K_Rect(G132K_T_007420F0 *t, int *r)
{
 t->S5(&r[0], &r[1]);
 r[0] *= 64;
 r[1] *= 64;
 int a, b;
 t->S7(&a, &b);
 a *= 64; b *= 64;
 r[2] = r[0] + a;
 r[3] = r[1] + b;
}
#pragma code_seg()
