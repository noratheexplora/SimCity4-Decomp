struct G68E_00761870 { int x; };
char *__cdecl G68A_00761630(char *a, char *b, char *c, char *t, int z);
void __cdecl G68B_00761710(char *a, char *b, char *t);
struct G68_00761870 {
	char *beg; char *end;
	void Clear();
};
#pragma code_seg(".text$00761870")
void G68_00761870::Clear()
{
	char t1;
	char *b = beg; char *e = end;
	char *p = G68A_00761630(e, e, b, &t1, 0);
	G68B_00761710(p, end, &t1);
	end = p;
}
#pragma code_seg()
