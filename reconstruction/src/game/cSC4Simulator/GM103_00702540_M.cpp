struct G103T_00702540 {
	virtual void s0();
	virtual void s1();
	virtual void s2();
	virtual void s3();
	virtual void s4();
	virtual void s5();
	virtual void s6();
	virtual void s7();
	virtual void s8();
	virtual void V24();
	char pad[0x38 - 4];
	int pauseCount;
	char pad2[0x44 - 0x3c];
	char flag;
	void Send_007020E0(unsigned msg, int a, int b, int c);
	void EmergencyPause();
};
#pragma code_seg(".text$00702540")
void G103T_00702540::EmergencyPause()
{
	V24();
	if (flag)
		flag = 0;
	pauseCount++;
	if (pauseCount == 1)
		Send_007020E0(0x4a7fb807, pauseCount, 0, 0);
}
#pragma code_seg()
