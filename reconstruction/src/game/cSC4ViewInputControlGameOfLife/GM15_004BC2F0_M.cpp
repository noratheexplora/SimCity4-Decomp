struct G15D { void Do(); };
struct G15E { void Do2(); };
struct G15T { char pad[0x18]; G15E e; char pad2[0x3c-0x18-1]; G15D *d; bool Up(unsigned a); };
#pragma code_seg(".text$004BC2F0")
bool G15T::Up(unsigned a) { d->Do(); e.Do2(); return true; }
#pragma code_seg()
