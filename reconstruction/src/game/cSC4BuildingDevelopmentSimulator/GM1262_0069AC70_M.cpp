//@@block 0069AC70
void __cdecl G1262Free_0069AC70(void*);
void G1262Destroy_00459170(void*, void*, char*);
inline void G1262Del_0069AC70(void *p) { if (p) G1262Free_0069AC70(p); }
struct G1262V_0069AC70 { void *first, *last; ~G1262V_0069AC70() { char t; G1262Destroy_00459170(first, last, &t); G1262Del_0069AC70(first); } };
struct G1262F_0069AC70 { char p[0x1c]; G1262V_0069AC70 v;
  static void operator delete(void *p) { G1262Del_0069AC70(p); } };
#pragma code_seg(".text$0069AC70")
void __stdcall G1262_0069AC70(G1262F_0069AC70 *o)
{
    o->~G1262F_0069AC70();
    G1262F_0069AC70::operator delete(o);
}
#pragma code_seg()




