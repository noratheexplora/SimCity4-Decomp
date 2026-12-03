struct G81M_00624480 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();  virtual unsigned GetType(); virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9();  virtual unsigned *GetData(); };
struct G81_00624480 {
	char pad[0xf8]; unsigned val;
	bool DoMessage(G81M_00624480 *m);
};
#pragma code_seg(".text$00624480")
bool G81_00624480::DoMessage(G81M_00624480 *m){
	if (m->GetType() == 0xa6b79602) val = *m->GetData();
	return true;
}
#pragma code_seg()
