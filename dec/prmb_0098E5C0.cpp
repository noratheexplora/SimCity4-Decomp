// Presentation of the back buffer in the driver (names inferred)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};
template <int N, class B> struct FillB : FillB<N - 1, B> { virtual void g(Idx<N>) = 0; };
template <class B> struct FillB<0, B> : B {};

struct Rect4 { int l, t, r, b; };

struct IObjAC : Fill<43> { virtual void M43() = 0; };
struct IPrim : Fill<3>
{
	virtual IObjAC *Obj() = 0;   // slot 3
};
struct IPrimB : FillB<8, IPrim>
{
	virtual void Begin() = 0;                                   // slot 12
	virtual void Blit(u32 s, Rect4 *src, Rect4 *dst) = 0;       // slot 13
};
struct IGetCHead : Fill<6> { virtual bool Can(u32 f) = 0; virtual void Done(u32 f) = 0; };
struct IGetC : FillB<21, IGetCHead> { virtual void Blt(u32 s, Rect4 *src, Rect4 *dst, u32 z) = 0; };   // slot 29
struct IBackB : Fill<12>
{
	virtual void End() = 0;                                   // slot 12
	virtual void p13() = 0;
	virtual void p14() = 0;
	virtual IGetC *GetC() = 0;                                // slot 15
};
struct IScr : Fill<15>
{
	virtual void M15() = 0;
	virtual int Wd() = 0;   // 16
	virtual int Ht() = 0;   // 17
};

class cDDPres
{
public:
	long Present98E5C0();
	char pad[0x25];
	u8 b25, b26;
	char pad2[0x28 - 0x27];
	u32 f28;
	u32 f2c;
	u16 w30, h32, x34, y36;
	char pad3[0x48 - 0x38];
	u32 f48;
	char pad4[0xe0 - 0x4c];
	u8 bE0;
	char pad5[0xe4 - 0xe1];
	char *pE4;
	char pad6[4];
	IScr *pEC;
};

#pragma code_seg(".text$0098E5C0")
long cDDPres::Present98E5C0()
{
    if (f48 != 0)
    {
        return true;
    }
    {
        IPrimB *prim = (IPrimB *)((char *)this + 4);
        prim->Begin();
        if (pEC)
        {
            pEC->M15();
        }
        if (b25)
        {
            if (((IBackB *)(pE4 + 0x4c))->GetC()->Can(0x8010) && f2c && !f28)
            {
                IGetC *g = ((IBackB *)(pE4 + 0x4c))->GetC();
                Rect4 src, dst;
                src.l = 0;
                src.t = 0;
                src.r = w30;
                src.b = h32;
                int a = pEC->Wd() - x34;
                dst.l = a;
                int b = pEC->Ht() - y36;
                dst.t = b;
                dst.r = w30 + a;
                IGetC * c_696 = *(IGetC * volatile*)&g;
                if (c_696->Can(0x8010))
                {
                    c_696->Blt(f2c, &src, &dst, 0);
                    c_696->Done(0x8010);
                }
                dst.b = h32 + b;
            }
            ((IBackB *)(pE4 + 0x4c))->End();
        }
        if (b26)
        {
            if (!bE0 && f2c)
            {
                Rect4 src, dst;
                src.l = 0;
                src.t = 0;
                src.r = w30;
                src.b = h32;
                int a = pEC->Wd() - x34;
                dst.l = a;
                int b = pEC->Ht() - y36;
                dst.t = b;
                dst.r = w30 + a;
                dst.b = h32 + b;
                prim->Blit(f2c, &src, &dst);
            }
            IObjAC *o = prim->Obj();
            if (o)
            {
                o->M43();
            }
            b26 = 0;
        }
    }
    return true;
}
#pragma code_seg()
