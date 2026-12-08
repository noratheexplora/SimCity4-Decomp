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
    int * c_188 = err;
    if (*c_188 != 0)
    {
        return;
        F89A632(F(int, self, 4));
    }
    if (rect == 0)
    {
        F89A578(F(int, self, 4), 0x2711);
    }
    if (w < 1 || h < 1)
    {
        F89A578(F(int, self, 4), 0x2712);
    }
    F89DBEB();
    res = F89C1FF(F(int, self, 0x180));
    F(short, self, 0x17c) = (short)res;
    if (rect[2] != 0 && rect[1] != 0)
    {
        cw = F8A1E46(*rect, rect[2]);
        ch = F8A1E46(rect[1], rect[3]);
    }
    else
    {
        cw = *rect;
        if (cw < 0)
        {
            cw = -cw;
        }
        ch = rect[3];
        if (ch < 0)
        {
            ch = -ch;
        }
    }
    iVar1 = F8A1C52(cw, (w << 16) / 0x48);
    hh = F8A1C52(ch, (h << 16) / 0x48);
    F(int, self, 0x130) = hh;
    local_18 = res << 16;
    F(int, self, 300) = iVar1;
    res = res & 0xffff;
    F(int, self, 0x134) = F8A1D6C(iVar1, local_18);
    int a_358 = F(int, self, 0x130);
    F(int, self, 0x138) = F8A1D6C(a_358, local_18);
    iVar1 = (iVar1 + 0x8000) >> 16;
    hh = (hh + 0x8000) >> 16;
    if (iVar1 >= 1 && hh >= 1)
    {
        *rect = F8A1D6C(*rect, cw);
        rect[2] = F8A1D6C(rect[2], cw);
        rect[3] = F8A1D6C(rect[3], ch);
        rect[1] = F8A1D6C(rect[1], ch);
    }
    else
    {
        *rect = 0;
        rect[2] = 0;
        rect[3] = 0;
        rect[1] = 0;
    }
    if (F(int, self, 0x180) != 0)
    {
        F(int, F(int, self, 0x180), 0x84) = iVar1;
        F(int, F(int, self, 0x180), 0x88) = hh;
    }
    ((d23Scaler *)self)->M89DAEC(a2, iVar1, hh);
    F89AF4E(iVar1, res, self + 0x13c);
    F89AF4E(hh, res, self + 0x150);
    if (F(int, self, 0x18) == 0)
    {
        F89C567(F(int, self, 0x180));
        F(int, self, 0x18) = F89D891();
    }
    iVar3 = F(int, self, 0x18);
    if (F(int, iVar3, 4) != iVar1 || F(int, iVar3, 8) != iVar1)
    {
        int n = F(int, iVar3, 0xc);
        F(int, iVar3, 4) = iVar1;
        F(int, iVar3, 8) = iVar1;
        if (0 < n)
        {
            char *q = F(char *, iVar3, 0x10);
            for (uVar4 = (unsigned)n >> 2; uVar4 != 0; uVar4--)
            {
                *(u32 *)q = 0;
                q += 4;
            }
            for (uVar5 = n & 3; uVar5 != 0; uVar5--)
            {
                *q++ = 0;
            }
        }
    }
    iVar3 = iVar1;
    if (hh < iVar1)
    {
        iVar3 = hh;
    }
    F(int, self, 100) = 0;
    F(int, self, 0xa0) = 0;
    F(int, self, 0x164) = (iVar3 << 6) / (int)(res * 2);
    if (hint == 0 || F(int, F(int, self, 0x180), 0x24) == 0 || F(int, self, 0x1c) == 0)
    {
        iVar3 = 0;
    }
    else
    {
        iVar3 = 1;
    }
    F(int, self, 0x178) = iVar3;
    res = 0;
    if (iVar3 != 0)
    {
        iVar3 = F(int, self, 0x180);
        A.t0 = F(short, iVar3, 0x78);
        A.t1 = F(short, iVar3, 0x78);
        B.t0 = 0;
        B.t1 = 0;
        F8A88F0(F(int, iVar3, 0x24), F(int, iVar3, 0x28), iVar1, hh, &A, &B);
        F(int, self, 100) = A.flag;
        F(int, self, 0xa0) = B.flag;
    }
    if (F(int, self, 100) == 0 && F(int, self, 0xa0) == 0)
    {
        F89C8DA(F(int, self, 0x180), &A, &B);
        res = 1;
    }
    if (A.flag != 0)
    {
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
        if (res != 0)
        {
            if (F(int, self, 0x1c) == 0)
            {
                int f2 = A.f;
                int v2 = v;
                int a = F8A1C52(F(int, self, 8), v2);
                unsigned b = F8A1C52(F(int, self, 0xc), f2);
                F(int, self, 0x88) = a + b;
                a = F8A1C52(F(int, self, 0x14), f2);
                b = F8A1C52(F(int, self, 0x10), v2);
                F(int, self, 0x8c) = a + b;
            }
            F89DB9C(self, CAT(A.s1, A.s0), self + 0x68, self + 0x6c);
            F89DB9C(self, CAT(A.s2, A.s1), self + 0x70, self + 0x74);
            F89DB9C(self, CAT(A.s3, A.s2), self + 0x78, self + 0x7c);
            F89DB4B(self, CAT(A.w4, A.s3), self + 0x80, self + 0x84);
            int a_49 = CAT(A.t1, A.t0);
            F89DB9C(self, a_49, self + 0x90, self + 0x94);
            F89DB9C(self, CAT(A.t2, A.t1), self + 0x98, self + 0x9c);
        }
    }
    if (0 != B.flag)
    {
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
        if (res != 0)
        {
            if (F(int, self, 0x1c) == 0)
            {
                int f2 = B.f;
                unsigned v2 = v;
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



int __cdecl F89D5D9(int a, int b);
void __cdecl F8A8A8C(int a, int b, int c, int d, int e, int f, int *g);
void __cdecl F8A96BC(int a, int b, int *c, int d, int e, int f, int g, int h);
void __cdecl F89A7C6(int a, int b);

struct d23Glyph
{
	
	int Load(int p1, int p2, u8 p3);
};

#pragma code_seg()
