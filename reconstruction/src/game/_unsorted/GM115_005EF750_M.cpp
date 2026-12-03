struct G115S_005EF750 {
virtual void v0();virtual void v1();virtual void v2();virtual void v3();virtual void v4();virtual void ReadByte(void *p);virtual void v6();virtual void ReadType(unsigned short *p);virtual void v8();virtual void ReadI(void *p);virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void ReadF(void *p);virtual void v16();virtual void v17();virtual bool Fail();
};
struct G115C_005EF750 {
	char p0[0x60]; int f60;
	char p1[0x74 - 0x64]; int f74;
	char p2[0x80 - 0x78]; char f80; char f81;
	bool Read(G115S_005EF750 *s);
	bool Fn_005EF360(G115S_005EF750 *s);
};
#pragma code_seg(".text$005EF750")
bool G115C_005EF750::Read(G115S_005EF750 *s)
{
	unsigned short t;
	s->ReadType(&t);
	if (t != 3)
		return false;
	if (Fn_005EF360(s)) {
		s->ReadByte(&f80);
		s->ReadByte(&f81);
		s->ReadF(&f60);
		s->ReadI(&f74);
	}
	return !s->Fail();
}
#pragma code_seg()
