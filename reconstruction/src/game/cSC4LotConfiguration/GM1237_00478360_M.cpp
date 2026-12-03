//@@block 00478360
extern int g_00B21670;
struct V2_00478360 { float x, y; };
struct C_00478360 { int p0; int a,b,c; V2_00478360 v; V2_00478360 w; int h; int pad; int i,j,k;
 C_00478360* f_00478360(); };
#pragma code_seg(".text$00478360")
C_00478360* C_00478360::f_00478360(){
 a = g_00B21670; b = g_00B21670; c = g_00B21670;
 volatile V2_00478360 *pw = &w;
 pw->x = 0; pw->y = 0; volatile V2_00478360 *pv = &v; ((volatile int*)pv)[0] = 0; ((volatile int*)pv)[1] = 0;
 pw->x = 1.0f; pw->y = 1.0f;
 i = 0; j = 0; k = 0;
 return this;
}
#pragma code_seg()





