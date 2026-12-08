//@@block 007E8170
// cSC4View3DWin::GZOnMouseUpL (rewrite)
struct Tool817 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual bool IsDragging();          // +2c
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual void s22(); virtual void s23(); virtual void s24();
    virtual bool IsScrolling();         // +64
};
struct Handler817 {
    virtual void s0(); virtual void AddRef(); virtual void Release();
    virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual bool OnMouseUpL(int x, int y, unsigned flags);   // +48
};
struct Ctl817 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual bool IsActive();            // +20
    virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(); virtual void s15();
    virtual bool OnMouseUp(int *x, int *y, int b);   // +40
};
struct Sys817 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81();
    virtual Ctl817 *GetControl();       // +148
};
extern Sys817 *g_sys817;    // 00b43cec

struct View817 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual Tool817 *GetTool();         // +60
    void RecalcScrollVelocity();        // 007e6c60
};

struct Ref817 {
    Handler817 *p;
    Ref817(Handler817 *q) : p(q) { if (p) p->AddRef(); }
    ~Ref817() { if (p) p->Release(); }
    Handler817 *operator->() const { return p; }
};

struct HVec817 { Handler817 **b, **e, **c; };

struct Win817 {
    char pad[0x153];
    unsigned m110;
    char p114[0x128 - 0x114];
    HVec817 v128;
    HVec817 v134;
    bool GZAmCapturing();               // 0099be0a
    bool GZOnMouseUpL(int x, int y, unsigned flags);
};

#pragma code_seg(".text$007E8170")
bool Win817::GZOnMouseUpL(int x, int y, unsigned flags)
{
    m110 = flags;
    {
        Tool817 *tool = ((View817 *)((char *)this - 0xc))->GetTool();
        Tool817 * c_558 = *(Tool817 * volatile*)&tool;
        if (GZAmCapturing() && c_558 && !c_558->IsDragging() && c_558->IsScrolling())
        {
            ((View817 *)((char *)this - 0xc))->RecalcScrollVelocity();
        }
    }
    if (g_sys817)
    {
        Ctl817 *c = g_sys817->GetControl();
        {
            Ctl817 * c_256 = *(Ctl817 * volatile*)&c;
            if (c_256 && c_256->IsActive() && !c_256->OnMouseUp(&x, &y, 1))
            {
                return true;
            }
        }
    }
    {
        int i;
        i = (int)(v134.e - v134.b) - 1;
        int i_s1;
        for (i_s1 = (int)(v128.e - v128.b) - 1; i_s1 >= 0; --i_s1)
        {
            {
                Ref817 h(v128.b[i_s1]);
                if (h->OnMouseUpL(x, y, flags))
                {
                    break;
                }
            }
            if ((unsigned)i_s1 >= (unsigned)(v128.e - v128.b))
            {
                break;
            }
        }
        while (i_s1 > -1)
        {
            if ((unsigned)i_s1 >= (unsigned)(v134.e - v134.b))
            {
                break;
            }
            {
                Ref817 h(v134.b[i_s1]);
                if (h->OnMouseUpL(x, y, flags))
                {
                    return true;
                }
            }
            --i_s1;
        }
    }
    return true;
}
#pragma code_seg()
