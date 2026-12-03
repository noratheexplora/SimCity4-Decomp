struct G193Q_004A1E70 {
virtual void v00(); virtual void v01(); virtual void v02(); virtual bool s3(); 
	virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08();
	virtual void s9(int a);
};
struct G193P_004A1E70 {
	virtual void v0(); virtual void v1();
	virtual void Release();
	virtual G193Q_004A1E70 *s3();
	virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
	virtual void s10(int a);
	virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
	virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
	virtual void s23(int a);
};
struct G193M_004A1E70 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual void v18(); virtual void v19();
	virtual bool s20(G193Q_004A1E70 *q, int a);
};
struct G193_004A1E70 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14();
	virtual bool s15(int id, G193P_004A1E70 **out);
	char pad[0x14 - 4];
	G193M_004A1E70 *m14;
	bool Add(G193P_004A1E70 *p, int b, int c);
};
#pragma code_seg(".text$004A1E70")
bool G193_004A1E70::Add(G193P_004A1E70 *p, int b, int c)
{
	bool r = false;
	if (s15((int)p, &p)) {
		p->s3()->s9(b);
		p->s10(c);
		if (p->s3()->s3()) {
			G193Q_004A1E70 *q = p->s3();
			if (m14->s20(q, 0)) {
				p->s23(1);
				r = true;
			}
		}
		p->Release();
	}
	return r;
}
#pragma code_seg()
