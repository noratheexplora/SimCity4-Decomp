extern float DAT_00b215e8;
struct G87_V_00466E10 { float x, y, z; G87_V_00466E10() { x = DAT_00b215e8; y = x; z = x; } };
struct G87_BB_00466E10 {
	float a[3]; G87_V_00466E10 b;
	G87_BB_00466E10();
};
#pragma code_seg(".text$00466E10")
G87_BB_00466E10::G87_BB_00466E10()
{
	a[0] = 1.0f; a[1] = 1.0f; a[2] = 1.0f;
	b.x = 0.0f; b.y = 0.0f; b.z = 0.0f;
}
#pragma code_seg()
