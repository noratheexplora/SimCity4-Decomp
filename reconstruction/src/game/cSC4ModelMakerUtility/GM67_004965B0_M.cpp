struct G67Q_004965B0 {
	virtual void v0(); virtual void v1(); virtual void v2();
	virtual bool V3(unsigned id);
};
struct G67O_004965B0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
	virtual G67Q_004965B0 *V6();
};
#pragma code_seg(".text$004965B0")
bool __cdecl G67F_004965B0(G67O_004965B0 *o)
{
	G67Q_004965B0 *q = o->V6();
	if (q->V3(0xe9822d62)) return false;
	return !q->V3(0x68fcff37);
}
#pragma code_seg()
