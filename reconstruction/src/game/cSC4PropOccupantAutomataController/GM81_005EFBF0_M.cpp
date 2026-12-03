struct G81S_005EFBF0 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6();
	virtual void GetType(unsigned short *t);
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14();
	virtual void SetPtr(void *p);
	virtual void v16(); virtual void v17();
	virtual bool Check();
};
struct G81_005EFBF0 {
	bool Sub(G81S_005EFBF0 *s);
	bool Read(G81S_005EFBF0 *s);
};
void __cdecl G81F_005D9FA0(G81S_005EFBF0 *s, void *p);
#pragma code_seg(".text$005EFBF0")
bool G81_005EFBF0::Read(G81S_005EFBF0 *s){
	unsigned short t;
	s->GetType(&t);
	if (t != 3) return false;
	if (Sub(s)) {
		G81F_005D9FA0(s, (char*)this + 0x74);
		s->SetPtr((char*)this + 0x60);
	}
	return !s->Check();
}
#pragma code_seg()
