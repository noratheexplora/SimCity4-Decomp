void __cdecl gzFree5e5620(void* p);
void __cdecl gzFree90cf63(void* p);
struct Base99 { void dtor(); };
struct Member { void dtor(); };
struct C2 { char pad[0xe0]; Member m; C2* del(unsigned char fl); void base(); };
struct C3 { char pad[0x110]; int align; void Upd(); virtual void v0(); virtual void v1(); void SetAlignment(int a); };
struct C5 { void* vt; char pad[0x148]; void* buf; C5* del(unsigned char fl); };
#pragma code_seg(".text$005F9110")
C2* C2::del(unsigned char fl) { m.dtor(); ((Base99*)this)->dtor(); if (fl & 1) gzFree5e5620(this); return this; }
#pragma code_seg()
