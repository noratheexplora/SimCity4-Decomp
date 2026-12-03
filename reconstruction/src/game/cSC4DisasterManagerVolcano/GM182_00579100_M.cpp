struct G182A_00579100 { virtual void a0(); int x; };
struct G182B_00579100 { virtual void b0(); char p[0x24 - 0x8 - 4]; };
struct G182C_00579100 { virtual void c0(); G182B_00579100* ToB(); };
struct G182D_00579100 : G182A_00579100, G182B_00579100, G182C_00579100 { };
#pragma code_seg(".text$00579100")
G182B_00579100* G182C_00579100::ToB()
{
  G182D_00579100* d = (G182D_00579100*)((char*)this - 0x24); return d ? (G182B_00579100*)((char*)this - 0x1c) : 0;
}
#pragma code_seg()
