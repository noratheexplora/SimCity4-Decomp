//@@block 0048CDE0
void __cdecl Free_0048CDE0_0048CDE0(void *);
struct M1_0048CDE0_0048CDE0 { char d[0x18]; ~M1_0048CDE0_0048CDE0(); };
struct M2_0048CDE0_0048CDE0 { char d[0xc]; ~M2_0048CDE0_0048CDE0(); };
struct M3_0048CDE0_0048CDE0 { char d[0x8]; ~M3_0048CDE0_0048CDE0(); };
struct M4_0048CDE0_0048CDE0 { char d[0x8]; ~M4_0048CDE0_0048CDE0(); };
struct B_0048CDE0_0048CDE0 { void *p; ~B_0048CDE0_0048CDE0() { if (p) Free_0048CDE0_0048CDE0(p); } };
struct H_0048CDE0_0048CDE0 { int a; void *p; void Clr_0048CDE0(); ~H_0048CDE0_0048CDE0() { Clr_0048CDE0(); if (p) Free_0048CDE0_0048CDE0(p); } };
struct C_0048CDE0_0048CDE0 {
  virtual ~C_0048CDE0_0048CDE0();
  bool on;
  char pad04[0x30 - 0x5];
  M1_0048CDE0_0048CDE0 m30;
  M1_0048CDE0_0048CDE0 m48;
  M2_0048CDE0_0048CDE0 m60;
  M3_0048CDE0_0048CDE0 m6c;
  M4_0048CDE0_0048CDE0 m74;
  B_0048CDE0_0048CDE0 b7c;
  char pad80[0xc8 - 0x80];
  B_0048CDE0_0048CDE0 bc8;
  char padcc[0xd8 - 0xcc];
  H_0048CDE0_0048CDE0 hd8;
  char pade0[0xf4 - 0xe0];
  B_0048CDE0_0048CDE0 bf4;
  char padf8[0xc];
  B_0048CDE0_0048CDE0 b104;
  char pad108[0xc];
  B_0048CDE0_0048CDE0 b114;
  char pad118[0xc];
  B_0048CDE0_0048CDE0 b124;
  char pad128[0xc];
  B_0048CDE0_0048CDE0 b134;
  char pad138[0xc];
  B_0048CDE0_0048CDE0 b144;
  char pad148[0xc];
  B_0048CDE0_0048CDE0 b154;
  char pad158[0xc];
  B_0048CDE0_0048CDE0 b164;
  char pad168[0x8];
  B_0048CDE0_0048CDE0 b170;
  bool Shutdown();
};
#pragma code_seg(".text$0048CDE0")
C_0048CDE0_0048CDE0::~C_0048CDE0_0048CDE0()
{
  if (on) Shutdown();
}
#pragma code_seg()



