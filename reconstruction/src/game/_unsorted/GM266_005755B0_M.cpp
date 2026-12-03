extern const float g_00A81054;
struct C_005755B0 { char pad[0x30]; float mx; float my; int f_005755B0(float x, float y); };
#pragma code_seg(".text$005755B0")
int C_005755B0::f_005755B0(float x, float y){
 if (x >= g_00A81054 && x <= mx && y >= g_00A81054 && y <= my) return 1;
 return 0;
}
#pragma code_seg()
