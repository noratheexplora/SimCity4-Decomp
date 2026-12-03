struct G72_S_00818E10 { void Append_0044D3A0(const char *b, const char *e); };
int __cdecl G72_Vsn_009EFBC1(char *buf, unsigned n, const char *fmt, char *va);
#pragma code_seg(".text$00818E10")
int __cdecl G72_00818E10(G72_S_00818E10 *s, const char *fmt, ...)
{
	char buf[0x4000];
	int n = G72_Vsn_009EFBC1(buf, 0x4000, fmt, (char *)(&fmt + 1));
	s->Append_0044D3A0(buf, buf + n);
	return n;
}
#pragma code_seg()
