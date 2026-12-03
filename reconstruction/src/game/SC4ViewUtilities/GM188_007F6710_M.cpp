struct G188V_007F6710 { char pad[0x448]; float s1, c1, s2, c2;
  void F(float *p); };
#pragma code_seg(".text$007F6710")
void G188V_007F6710::F(float *p){
 float x=p[0], z=p[2];
 p[0] = x*c1 - z*s1;
 p[2] = z*c1 + x*s1;
 float y = p[1]; float z2 = p[2];
 p[1] = y*c2 - z2*s2;
 p[2] = z2*c2 + y*s2; }
#pragma code_seg()
