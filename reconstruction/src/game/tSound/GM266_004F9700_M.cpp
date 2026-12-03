struct W_004F9700 { virtual void v0();virtual void v1();virtual void v2(); virtual void f3(int,int,int); };
struct C_004F9700 { char p0[0x10]; W_004F9700*w; int p14; int cnt; float cur; char p20[0x2c]; void **lst; int p50; 
 void h_004F9050(); void f_004F9700(float s); };
#pragma code_seg(".text$004F9700")
void C_004F9700::f_004F9700(float s){ cur=s; w->f3(0x15,(int)(cnt*s),0); if(*lst!=lst || p50) h_004F9050(); }
#pragma code_seg()
