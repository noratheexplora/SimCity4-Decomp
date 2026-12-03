// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct G1725I_86C9E0_0086C9E0 { virtual void __stdcall f0_0086C9E0(); virtual void __stdcall f1(); virtual void __stdcall f2(); virtual void __stdcall f3_0086C9E0(); virtual void __stdcall f4(void *, int); }; struct G1725O_86C9E0_0086C9E0 { char pad[0x3c]; G1725I_86C9E0_0086C9E0 *p; };
#pragma code_seg(".text$0086C9E0")
unsigned __cdecl G1725_86C9E0_0086C9E0(unsigned v) { ((G1725O_86C9E0_0086C9E0*)v)->p->f4(&v, 0); return v >> 1; }
#pragma code_seg()
