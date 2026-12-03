struct G257A_00429C90 { virtual void a0(); char x[0xb0 - 4]; };
struct G257B_00429C90 { virtual void b0(); int y; };
struct G257C_00429C90 { virtual void c0(); G257B_00429C90* ToB(); };
struct G257D_00429C90 : G257A_00429C90, G257B_00429C90, G257C_00429C90 { };
#pragma code_seg(".text$00429C90")
G257B_00429C90* G257C_00429C90::ToB()
{
  G257D_00429C90* d = (G257D_00429C90*)((char*)this - 0xb8); return d ? (G257B_00429C90*)((char*)this - 0xb0) : 0;
}
#pragma code_seg()
