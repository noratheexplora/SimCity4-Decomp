struct G178_G_0073EAF0 {
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual void v6();
	virtual void v7();
	virtual void v8();
	virtual void v9();
	virtual void v10();
	virtual void v11();
	virtual int M30();
	virtual int M34();
	virtual void v14();
	virtual void v15();
	virtual void v16();
	virtual void v17();
	virtual void v18();
	virtual void v19();
	virtual void v20();
	virtual void v21();
	virtual short M58(int x, int y);
	virtual void v23();
	virtual void v24();
	virtual void v25();
	virtual void M68(int x, int y, int v);
};
struct G178_C_0073EAF0 {
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual void v6();
	virtual void v7();
	virtual char M20(int x, int y, int a, int b);
	char pad[0x4c - 4];
	G178_G_0073EAF0 *m4C;
	void Flood(int x, int y, int n);
	void Run();
};
#pragma code_seg(".text$0073EAF0")
void G178_C_0073EAF0::Run()
{
	int w = m4C->M30();
	int h = m4C->M34();
	int x, y;
	for (x = 0; x < w; x++)
		for (y = 0; y < h; y++)
			m4C->M68(x, y, 0);
	int n = 0;
	for (x = 0; x < w; x++)
		for (y = 0; y < h; y++)
			if (m4C->M58(x, y) == 0 && M20(x, y, 0, 0)) {
				n++;
				Flood(x, y, n);
			}
}
#pragma code_seg()
