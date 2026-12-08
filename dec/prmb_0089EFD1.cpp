// flags: o1
// d23 drafts: T2K scaler glue (0x89DC9A, 0x89EFD1) and a setjmp-based decoder entry (0x8ABAB8).
// Names inferred. Register convention notes: 0x89EFD1 receives `this` in ESI (written here as a
// thiscall member); the helpers 0x89DAEC (thiscall + EAX argument) and 0x89DBEB (EDI argument)
// take extra register arguments that are not modelled.
#include <setjmp.h>
#define F(T, p, o) (*(T *)((char *)(p) + (o)))
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

int __cdecl F89A578(int ctx, int code);
void __cdecl F89A632(int ctx);
void __cdecl F89DBEB();
unsigned __cdecl F89C1FF(int p);
int __cdecl F8A1E46(int a, int b);
int __cdecl F8A1C52(int a, int b);
int __cdecl F8A1D6C(int a, int b);
void __cdecl F89AF4E(int a, int b, int dst);
void __cdecl F89C567(int p);
int __cdecl F89D891();
void __cdecl F8A88F0(int a, int b, int w, int h, void *o1, void *o2);
void __cdecl F89C8DA(int p, void *o1, void *o2);
void __cdecl F89DB9C(int self, int packed, int a, int b);
void __cdecl F89DB4B(int self, int packed, int a, int b);

struct d23Rc
{
	int flag;
	short s0, s1, s2, s3;
	short w4, w5;
	int f;
	short t0, t1, t2, pad;
};
#define CAT(hi, lo) ((int)(((unsigned)(u16)(hi) << 16) | (u16)(lo)))

struct d23Scaler
{
	unsigned char M89DAEC(int a, int w, int h);   // thiscall, plus an EAX register argument
};

#pragma code_seg(".text$0089DC9A")
void __cdecl d23SetSize(int self, int a2, int w, int h, int *rect, int hint, int *err)
{
	d23Rc A, B;
	int iVar1, iVar3, cw, ch, hh;
	unsigned res, uVar4, uVar5;
	int *p;
	int local_18;
	*err = setjmp((int *)(F(int, self, 4) + 0x10));
	if (*err != 0) {
		F89A632(F(int, self, 4));
		return;
	}
	if (rect == 0)
		F89A578(F(int, self, 4), 0x2711);
	if (w < 1 || h < 1)
		F89A578(F(int, self, 4), 0x2712);
	F89DBEB();
	res = F89C1FF(F(int, self, 0x180));
	F(short, self, 0x17c) = (short)res;
	if (rect[2] == 0 || rect[1] == 0) {
		cw = *rect;
		if (cw < 0) cw = -cw;
		ch = rect[3];
		if (ch < 0) ch = -ch;
	} else {
		cw = F8A1E46(*rect, rect[2]);
		ch = F8A1E46(rect[1], rect[3]);
	}
	iVar1 = F8A1C52(cw, (w << 16) / 0x48);
	hh = F8A1C52(ch, (h << 16) / 0x48);
	F(int, self, 0x130) = hh;
	local_18 = res << 16;
	F(int, self, 300) = iVar1;
	res = res & 0xffff;
	F(int, self, 0x134) = F8A1D6C(iVar1, local_18);
	F(int, self, 0x138) = F8A1D6C(F(int, self, 0x130), local_18);
	iVar1 = (iVar1 + 0x8000) >> 16;
	hh = (hh + 0x8000) >> 16;
	if (iVar1 < 1 || hh < 1) {
		*rect = 0;
		rect[2] = 0;
		rect[3] = 0;
		rect[1] = 0;
	} else {
		*rect = F8A1D6C(*rect, cw);
		rect[2] = F8A1D6C(rect[2], cw);
		rect[3] = F8A1D6C(rect[3], ch);
		rect[1] = F8A1D6C(rect[1], ch);
	}
	if (F(int, self, 0x180) != 0) {
		F(int, F(int, self, 0x180), 0x84) = iVar1;
		F(int, F(int, self, 0x180), 0x88) = hh;
	}
	((d23Scaler *)self)->M89DAEC(a2, iVar1, hh);
	F89AF4E(iVar1, res, self + 0x13c);
	F89AF4E(hh, res, self + 0x150);
	if (F(int, self, 0x18) == 0) {
		F89C567(F(int, self, 0x180));
		F(int, self, 0x18) = F89D891();
	}
	iVar3 = F(int, self, 0x18);
	if (F(int, iVar3, 4) != iVar1 || F(int, iVar3, 8) != iVar1) {
		int n = F(int, iVar3, 0xc);
		F(int, iVar3, 4) = iVar1;
		F(int, iVar3, 8) = iVar1;
		if (0 < n) {
			char *q = F(char *, iVar3, 0x10);
			for (uVar4 = (unsigned)n >> 2; uVar4 != 0; uVar4--) {
				*(u32 *)q = 0;
				q += 4;
			}
			for (uVar5 = n & 3; uVar5 != 0; uVar5--)
				*q++ = 0;
		}
	}
	iVar3 = iVar1;
	if (hh < iVar1)
		iVar3 = hh;
	F(int, self, 100) = 0;
	F(int, self, 0xa0) = 0;
	F(int, self, 0x164) = (iVar3 << 6) / (int)(res * 2);
	if (hint == 0 || F(int, F(int, self, 0x180), 0x24) == 0 || F(int, self, 0x1c) == 0)
		iVar3 = 0;
	else
		iVar3 = 1;
	F(int, self, 0x178) = iVar3;
	res = 0;
	if (iVar3 != 0) {
		iVar3 = F(int, self, 0x180);
		A.t0 = F(short, iVar3, 0x78);
		A.t1 = F(short, iVar3, 0x78);
		B.t0 = 0;
		B.t1 = 0;
		F8A88F0(F(int, iVar3, 0x24), F(int, iVar3, 0x28), iVar1, hh, &A, &B);
		F(int, self, 100) = A.flag;
		F(int, self, 0xa0) = B.flag;
	}
	if (F(int, self, 100) == 0 && F(int, self, 0xa0) == 0) {
		F89C8DA(F(int, self, 0x180), &A, &B);
		res = 1;
	}
	if (A.flag != 0) {
		int v;
		F(int, self, 0x6c) = (int)A.s0 << 16;
		F(int, self, 0x74) = (int)A.s1 << 16;
		F(int, self, 0x7c) = (int)A.s2 << 16;
		F(unsigned, self, 0x80) = (unsigned)(u16)A.s3 << 16;
		v = CAT(A.w5, A.w4);
		F(int, self, 0x68) = 0;
		F(int, self, 0x70) = 0;
		F(int, self, 0x78) = 0;
		F(int, self, 0x84) = 0;
		F(int, self, 0x88) = v;
		F(int, self, 0x8c) = A.f;
		F(int, self, 100) = 1;
		if (res != 0) {
			if (F(int, self, 0x1c) == 0) {
				int f2 = A.f;
				int v2 = v;
				int a = F8A1C52(F(int, self, 8), v2);
				int b = F8A1C52(F(int, self, 0xc), f2);
				F(int, self, 0x88) = a + b;
				a = F8A1C52(F(int, self, 0x14), f2);
				b = F8A1C52(F(int, self, 0x10), v2);
				F(int, self, 0x8c) = a + b;
			}
			F89DB9C(self, CAT(A.s1, A.s0), self + 0x68, self + 0x6c);
			F89DB9C(self, CAT(A.s2, A.s1), self + 0x70, self + 0x74);
			F89DB9C(self, CAT(A.s3, A.s2), self + 0x78, self + 0x7c);
			F89DB4B(self, CAT(A.w4, A.s3), self + 0x80, self + 0x84);
			F89DB9C(self, CAT(A.t1, A.t0), self + 0x90, self + 0x94);
			F89DB9C(self, CAT(A.t2, A.t1), self + 0x98, self + 0x9c);
		}
	}
	if (B.flag != 0) {
		int v;
		F(int, self, 0xa4) = (int)B.s0 << 16;
		F(int, self, 0xac) = (int)B.s1 << 16;
		F(int, self, 0xb4) = (int)B.s2 << 16;
		F(unsigned, self, 0xc0) = (unsigned)(u16)B.s3 << 16;
		v = CAT(B.w5, B.w4);
		F(int, self, 0xa8) = 0;
		F(int, self, 0xb0) = 0;
		F(int, self, 0xb8) = 0;
		F(int, self, 0xbc) = 0;
		F(int, self, 0xc4) = v;
		F(int, self, 200) = B.f;
		F(int, self, 0xa0) = 1;
		if (res != 0) {
			if (F(int, self, 0x1c) == 0) {
				int f2 = B.f;
				int v2 = v;
				int a = F8A1C52(F(int, self, 8), v2);
				int b = F8A1C52(F(int, self, 0xc), f2);
				F(int, self, 0xc4) = a + b;
				a = F8A1C52(F(int, self, 0x14), f2);
				b = F8A1C52(F(int, self, 0x10), v2);
				F(int, self, 200) = a + b;
			}
			F89DB4B(self, CAT(B.s1, B.s0), self + 0xa4, self + 0xa8);
			F89DB4B(self, CAT(B.s2, B.s1), self + 0xac, self + 0xb0);
			F89DB4B(self, CAT(B.s3, B.s2), self + 0xb4, self + 0xb8);
			F89DB9C(self, CAT(B.w4, B.s3), self + 0xbc, self + 0xc0);
		}
	}
}

// ---------------------------------------------------------------- 0x89EFD1
int __cdecl F89D5D9(int a, int b);
void __cdecl F8A8A8C(int a, int b, int c, int d, int e, int f, int *g);
void __cdecl F8A96BC(int a, int b, int *c, int d, int e, int f, int g, int h);
void __cdecl F89A7C6(int a, int b);

struct d23Glyph
{
	// `this` arrives in ESI in the binary (register convention); drafted as a thiscall member.
	char Load(int p1, int p2, u8 p3);
};

#pragma code_seg(".text$0089EFD1")
char d23Glyph::Load(int p1, int p2, u8 p3)
{
    char *self = (char *)this;
    int iVar7 = F(int, self, 0x180);
    int uVar3 = F(int, iVar7, 0x28);
    int iVar4 = F(int, iVar7, 0x24);
    if (F(int, self, 0x1c) != 0 && iVar4 != 0 && F(int, iVar7, 0x2c) != 0)
    {
        short sVar1 = F(short, self, 0x124);
        short sVar2 = F(short, self, 0x128);
        int *piVar9 = (int *)(iVar4 + 0xc);
        short sVar6;
        if ((p3 & 8) == 0)
        {
            p1 = F89D5D9(iVar7, p1);
        }
        sVar6 = (short)p1;
        if ((F(short, iVar4, 0x14) == sVar6 && sVar1 == F(short, iVar4, 0x16) &&
		     sVar2 == F(short, iVar4, 0x18) && *piVar9 != 0) ||
		    (F8A8A8C(iVar4, uVar3, F(int, F(int, self, 0x180), 0xbc), p1, sVar1, sVar2, piVar9),
		     (F(short, iVar4, 0x14) == sVar6 && sVar1 == F(short, iVar4, 0x16) &&
		      sVar2 == F(short, iVar4, 0x18) && *piVar9 != 0)))
        {
            int a_38 = F(int, F(int, self, 0x180), 0x2c);
            F8A96BC(iVar4, uVar3, piVar9, F(int, F(int, self, 0x180), 0xbc),
				a_38, p2, 0, F(int, self, 0x48) != 0 ? 0xff : 0x7e);
            F(int, self, 0x118) = F(int, iVar4, 0x3c);
            F(int, iVar4, 0x3c) = 0;
            F(int, self, 0x30) = 1;
            F(short, self, 0x108) = sVar6;
            if (F(int, self, 0x28) != 0)
            {
                int nb = ((int (__cdecl *)(int, int))F(int, self, 0x24))(F(int, self, 0x20), F(int, iVar4, 0x40));
                if (nb != 0)
                {
                    unsigned n = F(unsigned, iVar4, 0x40);
                    unsigned i = 0;
                    if (n > 0)
                    {
                        do
                        {
                            F(u8, nb, i) = F(u8, F(int, self, 0x118), i);
                            i++;
                        }
                        while (i < n);
                    }
                    F89A7C6(F(int, self, 4), F(int, self, 0x118));
                    F(int, self, 0x118) = nb;
                    F(int, self, 0x30) = 0;
                }
            }
            if (0 != F(int, self, 0x118))
            {
                int v;
                F(unsigned, self, 0xd0) = (unsigned)F(u16, iVar4, 0x2a);
                F(int, self, 0xd4) = 0;
                F(int, self, 0x114) = F(int, iVar4, 0x38);
                F(int, iVar4, 0x38) = 0;
                F(unsigned, self, 0x10c) = (unsigned)F(u16, iVar4, 0x24);
                F(unsigned, self, 0x110) = (unsigned)F(u16, iVar4, 0x22);
                F(int, self, 0xcc) = 1;
                F(int, self, 0xe4) = (int)F(short, iVar4, 0x26) << 6;
                F(int, self, 0xe0) = (int)F(short, iVar4, 0x28) << 6;
                v = (int)((unsigned)F(u16, iVar4, 0x2a) << 16);
                F(int, self, 0xd0) = v;
                F(int, self, 0xd8) = v;
                F(int, self, 0xdc) = 0;
                F(int, self, 0xd4) = 0;
                F(int, self, 0xe8) = 1;
                F(int, self, 0x100) = (int)F(short, iVar4, 0x2c) << 6;
                F(int, self, 0xfc) = (int)F(short, iVar4, 0x2e) << 6;
                v = (int)((unsigned)F(u16, iVar4, 0x30) << 16);
                F(int, self, 0xf0) = v;
                F(int, self, 0xf8) = v;
                F(int, self, 0xf4) = 0;
                F(int, self, 0xec) = 0;
                if (F(int, iVar4, 0x34) != 0)
                {
                    if ((F(u8, iVar4, 0x1f) & 1) == 0)
                    {
                        F(int, self, 0xcc) = 0;
                    }
                    if ((F(u8, iVar4, 0x1f) & 2) == 0)
                    {
                        F(int, self, 0xe8) = 0;
                        return 1;
                    }
                    return 1;
                }
                else
                {
                    return 1;
                }
            }
        }
    }
    return 0;
}



void __cdecl F8AB7C3();
void __cdecl F8AB860();
void __cdecl F8AB8D6();
void __cdecl F8AB921();
void __cdecl F8AB8F9();
void __cdecl F8AB92C();
void __cdecl F8AB994(void *ctx, int a, int b);
void __cdecl F8ABA75(void *ctx, int a, int b);
void __cdecl F8AB4BC(void *ctx, int code);

struct d23DecCtx
{
	char b0[8];
	int p9c, p98, p94;
	short s90, s8e, s8c, s8a, s88, s86;
	int i84;
	int owner;
	char *info;
	int i78;
	int i74, i70, i6c;
	short pad3c;
	short s66;
	short s64;
	short pad42;
	void *fn60, *fn5c, *fn58;
	void *fn54x;
	void *fn50, *fn4c;
	int jb[16];
};

#pragma code_seg(".text$008ABAB8")
int __cdecl d23DecodeEntry(int owner, int a2, int a3, char *info, int mode)
{
	d23DecCtx c;
	int iVar2;
	int base = owner;
	void *pcVar4;
	c.info = info;
	c.owner = owner;
	c.i6c = 0;
	c.i70 = 0;
	c.i74 = 0;
	if (F(char, info, 0xc8) == 0)
		base = owner + 0x2c;
	c.s88 = 0x4000;
	c.s90 = 0x4000;
	c.s8c = 0x4000;
	c.s86 = 0;
	c.s8e = 0;
	c.s8a = 0;
	c.s64 = 0x4000;
	c.fn60 = (void *)F8AB7C3;
	c.fn5c = (void *)F8AB860;
	c.fn58 = (void *)F8AB860;
	c.s66 = 0;
	c.fn50 = (void *)F8AB8D6;
	c.fn4c = (void *)F8AB921;
	c.p9c = base;
	c.p98 = base;
	c.p94 = base;
	if (F(char, info, 0xc9) != 1) {
		if (F(u16, info, 0xc) < 2)
			return 0;
		if (F(char, info, 0xb6) == 0) {
			c.fn50 = (void *)F8AB8F9;
			c.fn4c = (void *)F8AB92C;
			if (F8A1C52(F(int, info, 0x10), F(int, info, 0xb8)) < 0x10001)
				return 0;
			if (F8A1C52(F(int, info, 0x10), F(int, info, 0xbc)) < 0x10001)
				return 0;
		}
		if (F(char, info, 0xc8) == 0 && F(short, info, 0x88) != 0)
			F(int, info, 0x60) = ((int (__cdecl *)(char *, int))F(int, info, 0x98))(info, (int)F(short, info, 0x88));
	}
	c.i84 = F(int, info, 0);
	iVar2 = setjmp(c.jb);
	if (iVar2 != 0)
		return iVar2;
	iVar2 = F(int, info, 0x8c);
	F(u16, info, 0xca) = 0;
	F(int, info, 0xc0) = iVar2 + 0x400;
	F(int, info, 0xc4) = iVar2 + 0x4a0;
	if (F(int, iVar2, 0x40c) == 0x2d413ccd) {
		c.i78 = mode;
		pcVar4 = (void *)F8AB994;
		if (mode == 0)
			pcVar4 = (void *)F8ABA75;
		c.fn54x = pcVar4;
		((void (__cdecl *)(void *, int, int))pcVar4)(&c, a2, a3);
		return 0;
	}
	F8AB4BC(&c, 0x1102);
	return 0;
}
#pragma code_seg()
#pragma code_seg()
