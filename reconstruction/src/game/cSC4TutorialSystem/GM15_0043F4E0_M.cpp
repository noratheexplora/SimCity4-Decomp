struct G15D { void Do(unsigned a); };
struct G15T { char pad[0x40]; G15D *d; bool Ev(unsigned a); };
#pragma code_seg(".text$0043F4E0")
bool G15T::Ev(unsigned a) { if (d) d->Do(a); return true; }
#pragma code_seg()
