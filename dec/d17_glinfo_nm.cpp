// NM 0087FA00 GL driver info: vector<char> of vendor + '\n' + version + '\n' copied into a string member (/O2); draft, control flow complete
#include <string.h>
#include <string>
#include <vector>
#define P2(n) virtual void n##a() = 0; virtual void n##b() = 0;
#define P4(n) P2(n##0) P2(n##1)
#define P8(n) P4(n##0) P4(n##1)
#define P16(n) P8(n##0) P8(n##1)
#define P64(n) P16(n##0) P16(n##1) P16(n##2) P16(n##3)
struct d17Sub { P64(a) virtual void Fn104(int, void *) = 0; };
extern "C" __declspec(dllimport) const char *__stdcall glGetString(unsigned int);
extern const char d17Lit[];   // 0xB1225C
struct d17Gl {
	void *pad0[3];
	struct Vt { char pad[0x104]; };
	virtual void v0();
	void Setup(int a);
	void B();   // 0x87EB70
	void C();   // 0x87E500
};
struct d17Gl2 {
	char pad[0xc]; d17Sub *sub; char pad2[0xcc - 0x10]; int ccfield;
	char pad3[0x18c - 0xd0]; std::string str18c;
};
void __fastcall d17GlB(d17Gl2 *);   // 0x87EB70
void __fastcall d17GlC(d17Gl2 *);   // 0x87E500
struct d17SubObj { virtual void v0(); };
#pragma code_seg(".text$0087FA00")
void __fastcall d17GlSetup(d17Gl2 *self, int, int a)
{
	d17GlB(self);
	d17GlC(self);
	self->sub->Fn104(a, &self->ccfield);
	std::vector<char> v;
	self->str18c.assign(d17Lit, d17Lit + strlen(d17Lit));
	const char *p = glGetString(0x1f00);
	if (p) v.insert(v.end(), p, p + strlen(p));
	v.push_back('\n');
	p = glGetString(0x1f02);
	if (p) v.insert(v.end(), p, p + strlen(p));
	v.push_back('\n');
	self->str18c.append(v.begin(), v.end());
	self->str18c.append(v.begin(), v.end());
}
#pragma code_seg()
