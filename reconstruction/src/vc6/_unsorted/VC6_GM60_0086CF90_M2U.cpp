// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct G60_L_0086CF90_0086CF90 { unsigned char n; char p[3]; short v[1]; };
void __cdecl F_00870600_g60_0086CF90(int a, int b);
#pragma code_seg(".text$0086CF90")
void __cdecl G60_0086CF90_0086CF90(G60_L_0086CF90_0086CF90 *l, int x)
{
	int i = 0;
	if (l->n > 0) {
		short *p = l->v;
		do {
			F_00870600_g60_0086CF90(*p, x);
			i++;
			p++;
		} while (i < l->n);
	}
}
#pragma code_seg()
