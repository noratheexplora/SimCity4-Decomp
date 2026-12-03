extern const float DAT_00a81054;
struct G73A_006BF350 { char pad[0x6c]; float a, b, c; float F(int id); };
#pragma code_seg(".text$006BF350")
float G73A_006BF350::F(int id) { switch (id) { case 1: return a; case 2: return b; case 3: return c; } return DAT_00a81054; }
#pragma code_seg()
