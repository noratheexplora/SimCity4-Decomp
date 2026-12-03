struct G57_0062F6B0E_0062F6B0 { char d[0x50]; void C6267d0(const G57_0062F6B0E_0062F6B0 *s); };
#pragma code_seg(".text$0062F6B0")

G57_0062F6B0E_0062F6B0 *__cdecl W0062F6B0(G57_0062F6B0E_0062F6B0 *b, G57_0062F6B0E_0062F6B0 *e, G57_0062F6B0E_0062F6B0 *d)
{
 G57_0062F6B0E_0062F6B0 *p = d;
 for (; b != e; ++b, ++p)
  if (p) p->C6267d0(b);
 return p;
}
#pragma code_seg()
