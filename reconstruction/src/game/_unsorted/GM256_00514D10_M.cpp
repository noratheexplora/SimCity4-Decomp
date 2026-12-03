struct G_00514D10 { virtual void v0(); virtual void AddRef(); bool QI(unsigned id, void **out); };
#pragma code_seg(".text$00514D10")
bool G_00514D10::QI(unsigned id, void **out) { switch (id) { case 1: *out = this ? (char*)this + 0xc : 0; AddRef(); return true;
 case 0x452294aa: *out = this ? (char*)this + 8 : 0; AddRef(); return true;
 case 0xca14c9fc: *out = this; AddRef(); return true;
 case 0xe4fda3d4: *out = this ? (char*)this + 0xc : 0; AddRef(); return true; } return false; }
#pragma code_seg()
