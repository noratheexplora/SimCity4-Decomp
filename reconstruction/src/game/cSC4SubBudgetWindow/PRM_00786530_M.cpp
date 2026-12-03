//@@block 00786530
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void* FUN_005e55e0(int);
struct BCtl {
    V1 V1 virtual void Release(); V1 V1 V1 virtual void Flag(int, int);
};
struct BWin {
    virtual char Query(unsigned int, BCtl**); V1 virtual void Release();
    V16 V4 virtual void Run();
    V16 V16 V4 V4 V4 virtual void Flag(int, int); virtual void Center();
};
struct BApp { V16 V16 V4 V4 V1 virtual void Add(BWin*); };
BApp* FUN_00913c46();
struct BSub {
    V1 virtual void AddRef(); virtual void Release();
    BSub* FUN_007862b0();
    char FUN_00779e50(BWin**, int, int, int);
    char FUN_0077a1a0();
};
struct BBudget {
    char pad[0x1c]; BSub* sub; char pad2[8]; int f28;
    void DoIndividualBudgetWindow(int);
};
#pragma code_seg(".text$00786530")
void BBudget::DoIndividualBudgetWindow(int arg)
{
    BWin* win = 0;
    if (!sub)
    {
        void* m = FUN_005e55e0(0x140);
        BSub* s;
        if (m)
        {
            s = ((BSub*)m)->FUN_007862b0();
        }
        else
        {
            s = 0;
        }
        BSub* old = sub;
        if (s != old)
        {
            if (s)
            {
                s->AddRef();
            }
            sub = s;
            if (old)
            {
                old->Release();
            }
        }
        BSub* c_191 = sub;
        if (c_191->FUN_00779e50(&win, 0, f28, arg))
        {
            BWin* c_257 = *(BWin* volatile*)&win;
            BWin* w = c_257;
            BCtl* ctl;
            w->Center();
            w->Flag(0x800, 1);
            w->Run();
            w->Flag(0x800, 0);
            w->Flag(0x100, 1);
            ctl = 0;
            if (w->Query(0x5386d516, &ctl))
            {
                ctl->Flag(0x1000, 1);
                ctl->Flag(0x2000, 1);
                ctl->Flag(0x4000, 1);
            }
            FUN_00913c46()->Add(w);
            w->Release();
            if (ctl)
            {
                ctl->Release();
            }
        }
        sub->FUN_0077a1a0();
        BSub* t = sub;
        if (t)
        {
            sub = 0;
            t->Release();
        }
    }
}
#pragma code_seg()
