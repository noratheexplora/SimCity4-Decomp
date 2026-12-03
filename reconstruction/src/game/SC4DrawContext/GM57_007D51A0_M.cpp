struct G57_007D51A0E_007D51A0 { char d[0x68]; void C7d39c0(const G57_007D51A0E_007D51A0 *s); };
#pragma code_seg(".text$007D51A0")

G57_007D51A0E_007D51A0 *__cdecl W007D51A0(G57_007D51A0E_007D51A0 *b, G57_007D51A0E_007D51A0 *e, G57_007D51A0E_007D51A0 *d)
{
 G57_007D51A0E_007D51A0 *p = d;
 for (; b != e; ++b, ++p)
  if (p) p->C7d39c0(b);
 return p;
}
#pragma code_seg()
