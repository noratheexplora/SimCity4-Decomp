// flags: o1 eh
// d38: STLport basic_istream/basic_ostream constructors (names inferred) as real classes
// with a virtual base (basic_ios at 0x92BDB5). The 'and [ebp-4],0' is cl's vbase-constructed
// flag under /EHsc; Init declared throw() removes the EH frame but keeps the flag.
struct d38Fb;
struct d38Ios {
	d38Ios();                    // 0x0092BDB5
	void Init(d38Fb *sb) throw();      // 0x0092CCA5
	~d38Ios();
	virtual void v0();
};
#pragma vtordisp(off)
struct d38OStrB : virtual d38Ios {
	d38OStrB(d38Fb *sb);
	virtual void v0();
};
struct d38OStrA : virtual d38Ios {
	int gcount;
	d38OStrA(d38Fb *sb);
	virtual void v0();
};
#pragma code_seg(".text$0092CD06")
d38OStrA::d38OStrA(d38Fb *sb)
{
	gcount = 0;
	Init(sb);
}
#pragma code_seg(".text$0092CD4B")
d38OStrB::d38OStrB(d38Fb *sb)
{
	Init(sb);
}
#pragma code_seg()
