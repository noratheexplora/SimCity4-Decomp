// 00431400: set a 2-float point from two float args, then notify
struct G1725Pt_431400_00431400 { float x, y; };
void G1725F_431370_00431400(float a, float b, int *c, int *d); /* 0x431370 */
struct G1725T_431400_00431400 { int m00; G1725Pt_431400_00431400 m04; int m0C; int m10; void Set(float x, float y); };
#pragma code_seg(".text$00431400")
void G1725T_431400_00431400::Set(float x, float y) { m04.x = x; m04.y = y; G1725F_431370_00431400(x, y, &m0C, &m10); }
#pragma code_seg()
