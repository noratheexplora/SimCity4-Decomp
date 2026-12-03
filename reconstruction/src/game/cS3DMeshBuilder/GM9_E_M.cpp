void FreeMem(void *p);          // 0x0090CF63

struct iCap {
	virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04();
	virtual void s05(); virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09();
	virtual void s0A(); virtual void s0B(); virtual void s0C(); virtual void s0D(); virtual void s0E();
	virtual void s0F(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
	virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
	virtual void s19(); virtual void s1A(); virtual void s1B(); virtual void s1C();
	virtual bool Capture(int h);
};
struct cSC4ViewInputControl {
	char pad[0x18]; int hwnd; char pad2[4]; iCap *win;
	bool SetCapture();
};
struct cMeshData { void Free(); };     // 0x00801040
struct cS3DMeshBuilder {
	cMeshData *p; char pad[0x34]; bool built;
	cS3DMeshBuilder *Mesh();
};
struct cSC4Aircraft2 {
	virtual void p00(); virtual void p01(); virtual void p02(); virtual void p03(); virtual void p04();
	virtual void p05(); virtual void p06(); virtual void p07(); virtual void p08(); virtual void p09();
	virtual void p0A(); virtual void p0B(); virtual void p0C(); virtual void p0D(); virtual void p0E();
	virtual void p0F(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13();
	virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18();
	virtual void p19(); virtual void p1A(); virtual void p1B(); virtual void p1C(); virtual void p1D();
	virtual void p1E(); virtual void p1F(); virtual void p20(); virtual void p21(); virtual void p22();
	virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27();
	virtual void p28(); virtual void p29(); virtual void p2A(); virtual void p2B(); virtual void p2C();
	virtual void p2D(); virtual void p2E(); virtual void p2F(); virtual void p30(); virtual void p31();
	virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35(); virtual void p36();
	virtual void p37(); virtual void p38(); virtual void p39(); virtual void p3A(); virtual void p3B();
	virtual void p3C(); virtual void p3D(); virtual void p3E(); virtual void p3F(); virtual void p40();
	virtual void p41(); virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45();
	virtual void p46(); virtual void p47(); virtual void p48(); virtual void p49(); virtual void p4A();
	virtual void p4B(); virtual void p4C(); virtual void p4D(); virtual void p4E(); virtual void p4F();
	virtual void p50(); virtual void p51(); virtual void p52(); virtual void p53(); virtual void p54();
	virtual void p55();
	virtual void Post();
	bool Tick(int a, int b);          // 0x00508740
	bool DoAnimationTick(int a, int b);
};

#pragma code_seg(".text$005FB130")
bool cSC4ViewInputControl::SetCapture()
{
	if (hwnd)
		return win->Capture(hwnd);
	return false;
}
#pragma code_seg(".text$00801140")
cS3DMeshBuilder *cS3DMeshBuilder::Mesh()
{
	if (built && p) {
		p->Free();
		built = false;
	}
	return this;
}
#pragma code_seg(".text$004FA850")
bool cSC4Aircraft2::DoAnimationTick(int a, int b)
{
	bool r = Tick(a, b);
	Post();
	return r;
}
#pragma code_seg()
