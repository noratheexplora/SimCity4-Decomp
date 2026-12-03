#include <string.h>
#pragma intrinsic(strlen)
struct G193I_00589070 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void AddRef(); };
struct G193Str_00589070 { char *b; char *e; char *c; void FUN_0044d3a0(const char *f, const char *l); };
struct G193Node_00589070 { char pad[0x10]; int idx; };
struct G193Tab_00589070 {
	char pad[0x14];
	G193I_00589070 **vec;
	G193Node_00589070 *FUN_0051c9f0(G193Str_00589070 *s);
};
int __cdecl FUN_009f0543(int c);
char *__cdecl FUN_00586ac0(char *f, char *l, char *r, int (__cdecl *fn)(int));
struct G193_00589070 {
	char pad[0xc4];
	char *m_c4;
	char pad2[0x10c - 0xc8];
	G193Str_00589070 s;
	bool Get(const char *name, int idx, G193I_00589070 **pp);
};
#pragma code_seg(".text$00589070")
bool G193_00589070::Get(const char *name, int idx, G193I_00589070 **pp)
{
	G193Tab_00589070 *t = (G193Tab_00589070 *)(m_c4 + (idx - 3) * 32);
	s.FUN_0044d3a0(name, name + strlen(name));
	FUN_00586ac0(s.b, s.e, s.b, FUN_009f0543);
	G193Node_00589070 *n = t->FUN_0051c9f0(&s);
	if (!n) return false;
	if (pp) {
		G193I_00589070 *p = t->vec[n->idx];
		*pp = p;
		p->AddRef();
	}
	return true;
}
#pragma code_seg()
