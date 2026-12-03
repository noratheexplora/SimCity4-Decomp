struct G137Vec_00529AF0 { unsigned* start; unsigned* finish; };
struct G137Out_00529AF0 {
	unsigned* start;
	void Resize_006BDF10(unsigned n, unsigned* fill);
	void Set_00462C10(unsigned v);
};
struct G137P_00529AF0 {
	virtual void s0();
	virtual void s1();
	virtual void s2();
	virtual void s3();
	virtual void s4();
	virtual void s5();
	virtual void s6();
	virtual void s7();
	virtual void s8();
	virtual void s9();
	virtual void s10();
	virtual void s11();
	virtual void s12();
	virtual unsigned Single();
	virtual void s14();
	virtual void s15();
	virtual G137Vec_00529AF0* List();
	virtual bool Multi();
};
struct G137M_00529AF0 {
	char pad[0x9f4];
	G137P_00529AF0* src;
	char pad2[0xa60 - 0x9f8];
	unsigned idx;
	void Get(G137Out_00529AF0* out);
};
#pragma code_seg(".text$00529AF0")
void G137M_00529AF0::Get(G137Out_00529AF0* out)
{
	if (src) {
		if (src->Multi()) {
			G137Vec_00529AF0* v = src->List();
			if (idx >= (unsigned)(v->finish - v->start)) idx = 0;
			unsigned z = 0;
			out->Resize_006BDF10(1, &z);
			*out->start = v->start[idx];
		} else {
			out->Set_00462C10(src->Single());
		}
	}
}
#pragma code_seg()
