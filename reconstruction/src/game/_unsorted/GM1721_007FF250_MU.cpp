struct V3_007FF250 { int x, y, z; };
struct W3_007FF250 { int x, y, z; W3_007FF250 &operator=(const W3_007FF250 &o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct C { char p[0x28]; char cnt; unsigned char fl; char q[0x50-0x2a]; W3_007FF250 v; void Set(const W3_007FF250 &a); };
#pragma code_seg(".text$007FF250")
void C::Set(const W3_007FF250 &a) { v = a; fl |= 1; cnt++; }
#pragma code_seg()
