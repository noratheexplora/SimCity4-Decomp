//@@block 007E8510
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned long uint;
struct Rect4 { int l, t, r, b; };
struct Pair { int a, b; __forceinline Pair(bool x, char y) { a = x; b = y; } __forceinline Pair(const Pair& o) { a = o.a; b = o.b; } };
struct IBuf { V4 V4 V1 virtual uint W(); virtual uint H(); };
struct IImg { V1 V1 virtual void Release(); virtual char Init(uint, uint, Pair); V16 V4 V4 V1 virtual void Blit(IBuf*, Rect4*, Rect4*, int); };
struct IFac { V1 V1 V1 virtual char Create(IImg**); };
struct IOb { V4 V4 virtual char Val(); };
struct ICity { V16 V16 V16 V1 V1 V1 virtual IOb* Ob(); };
struct IWin {
	V1 V1 virtual void Release(); virtual IWin* AsWin(); virtual void SetImg(IImg*);
	V16 V16 virtual char Find(uint, uint, IWin**);
	V4 V4 V4 V1 virtual void SetW(int);
	V4 virtual void Move(int, int);
	V4 V4 V4 virtual void Hide(); virtual void Show();
	V16 V4 V1 virtual void Redraw();
};
struct cSLBuffer { void* vt; IBuf* b; char rest[0x28]; cSLBuffer(int, uint, uint, int, int); ~cSLBuffer(); };
extern IFac* DAT_00b43c9c;
extern ICity* DAT_00b43cec;
struct View { void UpdateMayorRatingBar(); };
#define F(T, off) (*(T*)((char*)this + (off)))
__forceinline void Rst(IWin*& p) { if (p) { IWin* t = p; p = 0; t->Release(); } }
#pragma code_seg(".text$007E8510")
void View::UpdateMayorRatingBar()
{
    uint i;
    cSLBuffer buf(0, 0x46a006b0, 0x14015549, 1, 0);
    IImg* img = 0;
    int n;
    long d;
    int idx;
    IWin* w;
    IWin* s;
    IWin* p10;
    IWin* p14;
    if (!DAT_00b43c9c->Create(&img))
    {
        goto end;
    }
    IImg* c = img;
    IBuf* b = buf.b;
    if (!c->Init(b->W(), b->H(), Pair(1, 0)))
    {
        goto end;
    }
    {
        __int64 v = (__int64)(int)DAT_00b43cec->Ob()->Val() + 100;
        if (v < 0)
        {
            v = 0;
        }
        else
        {
            if (v > 200)
            {
                v = 200;
            }
        }
        idx = (int)((__int64)buf.b->H() * v / 200);
    }
    if (idx < 0)
    {
        idx = 0;
    }
    if ((uint)idx >= buf.b->H())
    {
        idx = buf.b->H() - 1;
    }
    {
        Rect4 r2;
        {
            Rect4 r1;
            {
                long w0 = buf.b->W();
                r1.t = idx;
                r1.l = 0;
                r1.r = w0;
            }
            r1.b = idx + 1;
            long w1 = buf.b->W();
            r2.l = 0;
            r2.t = 0;
            r2.r = w1;
            r2.b = 1;
            i = 0;
            while (i < buf.b->H())
            {
                r2.t = i;
                i++;
                r2.b = i;
                img->Blit(buf.b, &r1, &r2, 0);
            }
        }
    }
    w = (IWin*)((char*)this + 0xc);
    p10 = 0;
    p14 = 0;
    if (w->Find(0xe9889775, 0x5386d516, &p14))
    {
        s = p14->AsWin();
        Rst(p10);
        if (s->Find(0x8a517556, 0xc12cea13, &p10))
        {
            p10->SetImg(img);
        }
    }
    p10->AsWin()->Redraw();
    d = idx - F(int, 0x36c);
    if (d < -3)
    {
        d = -3;
    }
    else
    {
        if (d > 3)
        {
            d = 3;
        }
    }
    if (d == 0)
    {
        {
            Rst(p14);
            if (!w->Find(0xe9889775, 0x5386d516, &p14))
            {
                goto tail;
            }
            s = p14->AsWin();
            Rst(p10);
        }
        if (s->Find(0xca5a415e, 0xc12cea13, &p10))
        {
            p10->AsWin()->SetW(1);
            p10->AsWin()->Move(F(int, 0x378), F(int, 0x37c));
            p10->AsWin()->Show();
        }
    }
    else
    {
        if (d < 0)
        {
            n = -d;
            Rst(p14);
            if (!w->Find(0xe9889775, 0x5386d516, &p14))
            {
                goto tail;
            }
            s = p14->AsWin();
            Rst(p10);
            if (s->Find(0xca5a415e, 0xc12cea13, &p10))
            {
                p10->AsWin()->SetW(n * 7);
                p10->AsWin()->Move(F(int, 0x378) + (3 - n) * 7, F(int, 0x37c));
                p10->AsWin()->Hide();
            }
        }
        else
        {
            Rst(p14);
            {
                if (w->Find(0xe9889775, 0x5386d516, &p14))
                {
                    s = p14->AsWin();
                    Rst(p10);
                    if (s->Find(0x6a5a4156, 0xc12cea13, &p10))
                    {
                        p10->AsWin()->SetW(d * 7);
                        p10->AsWin()->Hide();
                    }
                    s = p14->AsWin();
                    Rst(p10);
                    if (s->Find(0xca5a415e, 0xc12cea13, &p10))
                    {
                        p10->AsWin()->SetW(1);
                        p10->AsWin()->Move(F(int, 0x378), F(int, 0x37c));
                        p10->AsWin()->Show();
                    }
                }
            }
            goto tail;
        }
    }
    s = p14->AsWin();
    Rst(p10);
    if (s->Find(0x6a5a4156, 0xc12cea13, &p10))
    {
        p10->AsWin()->SetW(1);
        p10->AsWin()->Show();
    }
    tail:
    F(int, 0x36c) = idx;
    if (p14 != 0)
    {
        p14->Release();
    }
    if (p10)
    {
        p10->Release();
    }
    end:
    if (img)
    {
        img->Release();
    }
}
#pragma code_seg()
// submitted: wave12-c; model claude-opus-5-5
// improves: 007E8510
