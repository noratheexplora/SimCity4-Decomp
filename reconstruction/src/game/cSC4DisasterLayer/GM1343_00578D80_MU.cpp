//@@block 00578D80
char *__cdecl G68A_00578760_00578D80(char *a, char *b, char *c, char *t, int z);
void __cdecl G68B_00578730_00578D80(char *a, char *b, char *t);
struct G68V_00578D80_00578D80 {
	char *beg; char *end; char *cap;
	char *erase(char *first, char *last)
	{
		char t1;
		char *i = G68A_00578760_00578D80(last, end, first, &t1, 0);
		G68B_00578730_00578D80(i, end, &t1);
		end = i;
		return first;
	}
	void clear() { erase(beg, end); }
};
struct G68_00578D80_00578D80 {
	char pad0[0x50]; int f50; char pad54[4]; int f58; int f5c; int f60; char pad64[4]; int f68; int f6c; int f70; char pad74[4]; int f78; int f7c; int f80; char pad84[4]; int f88; int f8c; int f90; char pad94[4]; int f98; int f9c; G68V_00578D80_00578D80 v;
	void Reset();
};
#pragma code_seg(".text$00578D80")
void G68_00578D80_00578D80::Reset()
{
	f50 = 0;
	f58 = 0;
	f5c = 0;
	f60 = 0;
	f68 = 0;
	f6c = 0;
	f70 = 0;
	f78 = 0;
	f7c = 0;
	f80 = 0;
	f88 = 0;
	f8c = 0;
	f90 = 0;
	f98 = 0;
	f9c = 0;
	v.clear();
}
#pragma code_seg()



