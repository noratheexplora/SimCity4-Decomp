// flags: o1
// d23 drafts: T2K scaler glue (0x89DC9A, 0x89EFD1) and a setjmp-based decoder entry (0x8ABAB8).
// Names inferred. Register convention notes: 0x89EFD1 receives `this` in ESI (written here as a
// thiscall member); the helpers 0x89DAEC (thiscall + EAX argument) and 0x89DBEB (EDI argument)
// take extra register arguments that are not modelled.
#include <setjmp.h>
#include <string.h>
#define F(T, p, o) (*(T *)((char *)(p) + (o)))
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

int __cdecl F89A578(int ctx, int code);
void __cdecl F89A632(int ctx);
void __cdecl F89DBEB();
int __cdecl F89C1FF(int p);
int __cdecl F8A1E46(int a, int b);
int __cdecl F8A1C52(int a, int b);
int __cdecl F8A1D6C(int a, int b);
void __cdecl F89AF4E(int a, int b, int dst);
void __cdecl F89C567(int p);
int __cdecl F89D891();
void __cdecl F8A88F0(int a, int b, int w, int h, void *o1, void *o2);
void __cdecl F89C8DA(int p, void *o1, void *o2);
void __cdecl F89DB9C(int self, short v, int a, int b);
void __cdecl F89DB4B(int self, short v, int a, int b);

struct d23Rc
{
	int flag;
	short s[4];
	int v;
	int f;
	short t0, t1;
};

struct d23Scaler
{
	unsigned char M89DAEC(int a, int w, int h);   // thiscall, plus an EAX register argument
};

#pragma code_seg(".text$0089DC9A")
void __cdecl d23SetSize(int self, int a2, int w, int h, int *rect, int hint, int *err)
{
    int cw, ch;
    int ppem;
    int xs, ys;
    int fix;
    d23Rc A, B;
    *err = setjmp((int *)(F(int, self, 4) + 0x10));
    if (*err == 0)
    {
        if (rect == 0)
            F89A578(F(int, self, 4), 0x2711);
        if (w <= 0 || h <= 0)
            F89A578(F(int, self, 4), 0x2712);
        F89DBEB();
        int r = F89C1FF(F(int, self, 0x180));
        F(unsigned short, self, 0x17c) = (unsigned short)r;
        ppem = r;
        if (rect[2] != 0 && rect[1] != 0)
        {
            cw = F8A1E46(rect[0], rect[2]);
            ch = F8A1E46(rect[1], rect[3]);
        }
        else
        {
            cw = rect[0];
            if (cw < 0)
                cw = -cw;
            ch = rect[3];
            if (ch < 0)
                ch = -ch;
        }
        xs = F8A1C52(cw, (w << 16) / 72);
        ys = F8A1C52(ch, (h << 16) / 72);
        F(int, self, 0x130) = ys;
        ppem = (unsigned short)ppem;
        fix = ppem << 16;
        F(int, self, 0x12c) = xs;
        F(int, self, 0x134) = F8A1D6C(xs, fix);
        F(int, self, 0x138) = F8A1D6C(F(int, self, 0x130), fix);
        xs = (xs + 0x8000) >> 16;
        ys = (ys + 0x8000) >> 16;
        if (xs > 0 && ys > 0)
        {
            rect[0] = F8A1D6C(rect[0], cw);
            rect[2] = F8A1D6C(rect[2], cw);
            rect[3] = F8A1D6C(rect[3], ch);
            rect[1] = F8A1D6C(rect[1], ch);
        }
        else
        {
            rect[0] = 0;
            rect[2] = 0;
            rect[3] = 0;
            rect[1] = 0;
        }
        if (F(int, self, 0x180) != 0)
        {
            F(int, F(int, self, 0x180), 0x84) = xs;
            F(int, F(int, self, 0x180), 0x88) = ys;
        }
        ((d23Scaler *)self)->M89DAEC(a2, xs, ys);
        F89AF4E(xs, ppem, self + 0x13c);
        F89AF4E(ys, ppem, self + 0x150);
        if (F(int, self, 0x18) == 0)
        {
            F89C567(F(int, self, 0x180));
            F(int, self, 0x18) = F89D891();
        }
        int bm = F(int, self, 0x18);
        if (F(int, bm, 4) != xs || F(int, bm, 8) != xs)
        {
            int n = F(int, bm, 0xc);
            char *q = F(char *, bm, 0x10);
            F(int, bm, 4) = xs;
            F(int, bm, 8) = xs;
            if (n > 0)
                memset(q, 0, n);
        }
        int m = xs;
        if (ys < xs)
            m = ys;
        F(int, self, 100) = 0;
        F(int, self, 0xa0) = 0;
        F(int, self, 0x164) = (m << 6) / (ppem * 2);
        int useHint;
        if (hint != 0 && F(int, F(int, self, 0x180), 0x24) != 0 && F(int, self, 0x1c) != 0)
            useHint = 1;
        else
            useHint = 0;
        F(int, self, 0x178) = useHint;
        ppem = 0;
        if (useHint != 0)
        {
            int s = F(int, self, 0x180);
            A.t0 = F(short, s, 0x78);
            A.t1 = F(short, s, 0x78);
            B.t0 = 0;
            B.t1 = 0;
            F8A88F0(F(int, s, 0x24), F(int, s, 0x28), xs, ys, &A, &B);
            F(int, self, 100) = A.flag;
            F(int, self, 0xa0) = B.flag;
        }
        if (F(int, self, 100) == 0 && F(int, self, 0xa0) == 0)
        {
            F89C8DA(F(int, self, 0x180), &A, &B);
            ppem = 1;
        }
        if (A.flag != 0)
        {
            F(int, self, 0x6c) = A.s[0] << 16;
            F(int, self, 0x74) = A.s[1] << 16;
            F(int, self, 0x7c) = A.s[2] << 16;
            F(int, self, 0x80) = (unsigned short)A.s[3] << 16;
            F(int, self, 0x68) = 0;
            F(int, self, 0x70) = 0;
            F(int, self, 0x78) = 0;
            F(int, self, 0x84) = 0;
            F(int, self, 0x88) = A.v;
            F(int, self, 0x8c) = A.f;
            F(int, self, 100) = 1;
            if (ppem != 0)
            {
                if (F(int, self, 0x1c) == 0)
                {
                    int v = A.v;
                    int f = A.f;
                    F(int, self, 0x88) = F8A1C52(F(int, self, 8), v) + F8A1C52(F(int, self, 0xc), f);
                    F(int, self, 0x8c) = F8A1C52(F(int, self, 0x14), f) + F8A1C52(F(int, self, 0x10), v);
                }
                F89DB9C(self, A.s[0], self + 0x68, self + 0x6c);
                F89DB9C(self, A.s[1], self + 0x70, self + 0x74);
                F89DB9C(self, A.s[2], self + 0x78, self + 0x7c);
                F89DB4B(self, A.s[3], self + 0x80, self + 0x84);
                F89DB9C(self, A.t0, self + 0x90, self + 0x94);
                F89DB9C(self, A.t1, self + 0x98, self + 0x9c);
            }
        }
        if (B.flag != 0)
        {
            F(int, self, 0xa4) = B.s[0] << 16;
            F(int, self, 0xac) = B.s[1] << 16;
            F(int, self, 0xb4) = B.s[2] << 16;
            F(int, self, 0xc0) = (unsigned short)B.s[3] << 16;
            F(int, self, 0xa8) = 0;
            F(int, self, 0xb0) = 0;
            F(int, self, 0xb8) = 0;
            F(int, self, 0xbc) = 0;
            F(int, self, 0xc4) = B.v;
            F(int, self, 200) = B.f;
            F(int, self, 0xa0) = 1;
            if (ppem != 0)
            {
                if (F(int, self, 0x1c) == 0)
                {
                    int v = B.v;
                    int f = B.f;
                    F(int, self, 0xc4) = F8A1C52(F(int, self, 8), v) + F8A1C52(F(int, self, 0xc), f);
                    F(int, self, 200) = F8A1C52(F(int, self, 0x14), f) + F8A1C52(F(int, self, 0x10), v);
                }
                F89DB4B(self, B.s[0], self + 0xa4, self + 0xa8);
                F89DB4B(self, B.s[1], self + 0xac, self + 0xb0);
                F89DB4B(self, B.s[2], self + 0xb4, self + 0xb8);
                F89DB9C(self, B.s[3], self + 0xbc, self + 0xc0);
            }
        }
    }
    else
    {
        F89A632(F(int, self, 4));
    }
}

#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0089DC9A
