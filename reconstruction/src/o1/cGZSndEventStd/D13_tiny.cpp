// flags: o1
// d13 tiny functions (names inferred)
typedef unsigned int uint32_t;
struct cBaseMsg { virtual bool QI(uint32_t, void**); virtual uint32_t AddRef(); virtual uint32_t Release(); uint32_t rc; };
struct cDerivedMsg : cBaseMsg { virtual uint32_t Release(); };
#pragma code_seg(".text$0096BA22")
uint32_t cDerivedMsg::Release() { return cBaseMsg::Release(); }

// 0x97DD20: slot override that tail-jumps into the base (0x97545B) release-style method
struct cBase97545B { virtual uint32_t Release(); };
struct cDer97DD20 : cBase97545B { virtual uint32_t Release(); };
#pragma code_seg(".text$0097DD20")
uint32_t cDer97DD20::Release() { return cBase97545B::Release(); }

// 0x96DF2C / 0x96DF34: primary AddRef/Release forwarding to the unknown-implementation subobject at +4
struct cImpl4 { uint32_t AddRef(); uint32_t Release(); bool QI(uint32_t, void **); bool A1(uint32_t); };
struct cPrim4 { virtual bool QI(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); cImpl4 impl; };
// cImpl4 binds: AddRef 0x9756CF, Release 0x9756F6
struct cWin96DF2C : cPrim4 { virtual uint32_t AddRef(); virtual uint32_t Release(); };
#pragma code_seg(".text$0096DF2C")
uint32_t cWin96DF2C::AddRef() { return impl.AddRef(); }
#pragma code_seg(".text$0096DF34")
uint32_t cWin96DF2C::Release() { return impl.Release(); }

// 0x984241 / 0x97BFA4 / 0x988C70: add/sub-ecx jump thunks
struct cInner984241 { bool Fn(uint32_t); };
struct cOuter984241 { virtual void V0(); cInner984241 in; bool Fwd(uint32_t a); };
#pragma code_seg(".text$00984241")
bool cOuter984241::Fwd(uint32_t a) { return in.Fn(a); }
struct cInner97BFA4 { bool Fn(uint32_t); };
struct cOuter97BFA4 { char pad[0x30]; cInner97BFA4 in; bool Fwd(uint32_t a); };
#pragma code_seg(".text$0097BFA4")
bool cOuter97BFA4::Fwd(uint32_t a) { return in.Fn(a); }
#pragma code_seg()
