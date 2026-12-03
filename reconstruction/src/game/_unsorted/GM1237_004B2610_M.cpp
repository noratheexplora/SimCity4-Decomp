//@@block 004B2610
void __cdecl G50_Free_0090CF63(void *p);
struct G50L_004B2610 { void Clear(); };
struct G50M_004B2610 { void *buf; char pad2[0x68 - 0x60]; G50L_004B2610 list;
  ~G50M_004B2610() { list.Clear(); if (buf) G50_Free_0090CF63(buf); } };
struct G50N_004B2610 { char pad[0x5c]; G50M_004B2610 m; };
#pragma code_seg(".text$004B2610")
void __stdcall G50_004B2610(G50N_004B2610 *p)
{
    p->m.~G50M_004B2610();
    if (p) G50_Free_0090CF63(p);
}
#pragma code_seg()





