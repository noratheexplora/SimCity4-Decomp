struct G68E_0043BB90 { int x; };
char *__cdecl G68A_0043B360(char *a, char *b, char *c, char *t, int z);
void __cdecl G68B_0043B180(char *a, char *b, char *t);
struct G68_0043BB90 {
	char *beg; char *end;
	void Clear();
};
#pragma code_seg(".text$0043BB90")
void G68_0043BB90::Clear()
{
	char t1;
	char *b = beg; char *e = end;
	char *p = G68A_0043B360(e, e, b, &t1, 0);
	G68B_0043B180(p, end, &t1);
	end = p;
}
#pragma code_seg()
