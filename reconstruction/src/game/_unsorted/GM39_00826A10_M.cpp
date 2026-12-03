struct G39V_00826a10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void N(); };
struct G39P_00826a10 { int a; char pad[0x20]; int x; int fl; char p2[0x1c]; G39V_00826a10 *o; void F(int v); };
#pragma code_seg(".text$00826A10")
void G39P_00826a10::F(int v) { x = v; fl |= 2; if (o) o->N(); }
#pragma code_seg()
