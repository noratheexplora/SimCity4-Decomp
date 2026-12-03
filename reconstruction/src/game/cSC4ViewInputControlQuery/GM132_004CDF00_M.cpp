void *__cdecl G132AA_Alloc_90CF54(unsigned);
struct G132AA_E_004CDF00 { char d[12]; void Copy004C9470(const G132AA_E_004CDF00 *o); };
struct G132AA_004CDF00 {
 G132AA_E_004CDF00 *b, *e, *c;
 G132AA_004CDF00(const G132AA_004CDF00 &o);
};
#pragma code_seg(".text$004CDF00")
G132AA_004CDF00::G132AA_004CDF00(const G132AA_004CDF00 &o)
{
 int n = o.e - o.b;
 b = 0; e = 0; c = 0;
 G132AA_E_004CDF00 *p = 0;
 if (n != 0) p = (G132AA_E_004CDF00*)G132AA_Alloc_90CF54(n * 12);
 b = p; e = p; c = p + n;
 G132AA_E_004CDF00 *se = o.e;
 G132AA_E_004CDF00 *s = o.b;
 G132AA_E_004CDF00 *d = p;
 for (; s != se; s++, d++)
  if (d) d->Copy004C9470(s);
 e = d;
}
#pragma code_seg()
