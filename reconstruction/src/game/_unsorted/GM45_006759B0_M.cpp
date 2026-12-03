struct G45Sub { bool Q_6855E0(unsigned id, void **out); };
struct G45J { virtual void v0(); virtual int AddRef(); G45Sub sub; bool QI(unsigned id, void **out); };
#pragma code_seg(".text$006759B0")
bool G45J::QI(unsigned id, void **out) { if (id == 0x6c5ff7b) { AddRef(); *out = this; return true; } return sub.Q_6855E0(id, out); }
#pragma code_seg()
