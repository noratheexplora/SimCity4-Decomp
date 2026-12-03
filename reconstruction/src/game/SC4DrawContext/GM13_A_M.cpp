template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
#define FLD(t, o) (*(t *)((char *)this + (o)))

struct G13A { virtual void v0(); int x; G13A(); };
#pragma code_seg(".text$005F4860")
G13A::G13A() { x = 0; }

struct G13B { virtual void v0(); int a; int b; G13B(); };
#pragma code_seg(".text$00734D20")
G13B::G13B() { b = 0; }

struct G13VB : Fill<5> { virtual void s5(int, int) = 0; };
struct G13C { char pad[0x30]; G13VB *vb; void SetVertexBuffer(int, int); };
#pragma code_seg(".text$007D2970")
void G13C::SetVertexBuffer(int a, int) { vb->s5(a, 0); }

extern void *DAT_00b50b40;
extern "C" __declspec(dllimport) int __stdcall ReleaseMutex(void *);
#pragma code_seg(".text$008688A0")
int G13_mutexunlock() { return ReleaseMutex(DAT_00b50b40); }


struct G13E { char pad[8]; bool flag; unsigned char Other(); bool Init(); };
#pragma code_seg(".text$00516FE0")
bool G13E::Init() { if (!flag) { bool r = Other() != 0; return r; } return true; }

struct G13F { void Notify(int, int); };
struct G13G { char pad[0x9f0]; char vis; char pad2[0x3b]; G13F *f; void SetCSIVisible(int); };
#pragma code_seg(".text$00524C20")
void G13G::SetCSIVisible(int b) { vis = (char)b; if (f) f->Notify(4, b); }

struct G13VH : Fill<9> { virtual int s9() = 0; };
struct G13H { char pad[0x40]; G13VH *t; int GetCurrentTask(); };
#pragma code_seg(".text$0043F6D0")
int G13H::GetCurrentTask() { G13VH *p = t; if (p) return p->s9(); return 0; }

struct G13I { char pad[0x48]; struct G13J *t; void AutomatonRemoved(int); };
struct G13J { void Rem(int); };
#pragma code_seg(".text$00562D90")
void G13I::AutomatonRemoved(int a) { if (t) t->Rem(a); }
#pragma code_seg()
