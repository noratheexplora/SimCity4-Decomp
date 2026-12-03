//@@block 0058D0E0
typedef unsigned int u32;
#define P(p,o) (*(u32*)((char*)(p)+(o)))
template<class T> __forceinline void sw58(T &x, T &y) { T t = x; x = y; y = t; }
#define SW(o) sw58(P(a,o), P(b,o));
void* FUN_0090cf54(u32);
void FUN_0090cf63(void*);
u32 FUN_0058b9a0(u32,u32,u32,void*,int);
void FUN_0058be50(u32,u32,void*);
void FUN_0058c8e0(u32,u32,u32);
void FUN_00464430(u32);
void FUN_00587230();
void FUN_0058ca50();
void FUN_0058d070(u32,void*);
void FUN_0058a420();
void FUN_0058a630();
char FUN_007d2b50(int,int,int,int,int,int,int,int,int,int,int,int,int,int);

struct G58d { int v; void F58D070(u32,u32); void F58D0E0(int); void F587230(int); void F58ca50(int); };
struct VF58 { void Assign(void*); };

#pragma code_seg(".text$0058D0E0")
void G58d::F58D0E0(int p2)
{
    char *a = (char*)this;
    char *b = (char*)p2;
    if (P(b,0x18) == P(b,0x1c))
    {
        SW(8) SW(0xc) SW(0x10) SW(0x14) SW(0x18) SW(0x1c) SW(0x20) SW(0x28) SW(0x2c) SW(0x30) SW(0x34)
		SW(0x38) SW(0x3c) SW(0x40) SW(0x48) SW(0x4c) SW(0x50) SW(0x54) SW(0x58) SW(0x5c) SW(0x60)
		SW(0x68) SW(0x6c) SW(0x70) SW(0x74) SW(0x78) SW(0x7c) SW(0x80) SW(0x88) SW(0x8c) SW(0x90)
		SW(0x94) SW(0x98) SW(0x9c) SW(0xa0) SW(0xa8) SW(0xac) SW(0xb0) SW(0xb4) SW(0xb8) SW(0xbc)
		SW(0xc0) SW(0xc4) SW(200) SW(0xcc) SW(0xfc) SW(0x100) SW(0x104) SW(0xf0) SW(0xf4) SW(0xf8)
		if (*(a + 0xd0) != 0) {
			char *s = a + 0xd4;
			char *d = b + 0xd4;
			((VF58*)d)->Assign(s);
			P(d,0xc) = P(s,0xc);
			P(d,0x10) = P(s,0x10);
			P(d,0x14) = P(s,0x14);
			P(d,0x18) = P(s,0x18);
		}
		return;
    }
    if (*(a + 0x108) != 0)
        F587230(p2);
    else
        F58ca50(p2);
}
#pragma code_seg()






