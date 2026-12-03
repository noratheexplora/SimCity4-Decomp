struct G137Svc_005EE410 {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
	virtual void Attach(void* p, int n);
};
G137Svc_005EE410* G137Get_00602600();
struct G137P_005EE410 { virtual void p0(); int pp; };
struct G137S1_005EE410 { virtual void q0(); };
struct G137S2_005EE410 {
	virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
	virtual bool Ready();
	char pad[0x2e - 4];
	unsigned char fl;
	char pad2[0x34 - 0x2f];
	float n0, n1, n2, p0, p1, p2;
	char pad3[0x88 - 0x4c];
	int z;
	char pad4[2];
	char flag;
	void Fn_005E8C90();
	bool Init();
};
struct G137D_005EE410 : G137P_005EE410, G137S1_005EE410, G137S2_005EE410 { };
#pragma code_seg(".text$005EE410")
bool G137S2_005EE410::Init()
{
	if (!Ready()) {
		if (!(fl & 2)) {
			p0 = 16.0f; p1 = 16.0f; p2 = 16.0f;
			n0 = -16.0f; n1 = -16.0f; n2 = -16.0f;
			z = 0;
		}
		if (!Ready()) Fn_005E8C90();
		if ((fl & 2) && flag) {
			G137Svc_005EE410* g = G137Get_00602600();
			if (g) g->Attach((G137D_005EE410*)this ? (char*)this - 4 : 0, 0xc0);
		}
	}
	return true;
}
#pragma code_seg()
