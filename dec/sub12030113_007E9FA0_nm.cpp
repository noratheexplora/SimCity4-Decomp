//@@block 007E9FA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void* FUN_005e55e0(unsigned);
extern "C" void __stdcall FUN_0041d3c0(void*, unsigned, int, void*);
extern "C" void FUN_00456a20();
struct Tool5 { V1 virtual void AddRef(); virtual void Release(); V16 V1  virtual void Click(int, int, int); };
struct Win5 { V4 V4 V1 V1 V1  virtual void* Root(); };
extern "C" void* FUN_0078d720(void*, int, int);
struct Cur5 { V16 V16 V1 virtual void Get(int*, int*); };
extern "C" Cur5* FUN_00913c46();
struct Trip5 { int a; int b; long c; };
struct Q5 { V4 V4 V1 V1 V1 virtual void Get(Trip5*); };
struct Ent5 { char p[0x30]; Q5* m30; char p34[0x34]; int m68; };
struct EV5 { Ent5* b; Ent5* e; };
struct Lst5 { V16 V4 V4 V4 virtual EV5* List(); };
struct Sel5 { V16 V4 V1 V1 V1 virtual void Sel(int, int, int); };
struct Cat5 { V16 V4 V1 V1 virtual char Ready(); V16 V4 V4 V1 V1 virtual Sel5* Get(); };
extern Cat5* DAT_00b43cec;
extern Lst5* DAT_00b43d44;
extern Lst5* DAT_00b43d4c;
extern Lst5* DAT_00b43d50;
struct LR5 { Lst5* p; void Ctor(Lst5*); };
struct TR5 { Tool5* p; void Ctor(void*); };
struct AR5 { Tool5* p; void Assign(void*); };
struct Net5 { void* Ctor(int); };
struct Int5 { void* Ctor(int); };
struct Lot5 { void* Ctor(int, unsigned, int, int); };
struct Fl5 { Tool5* Ctor(unsigned); };
struct View5 {
  V16 V4 V4 V1 virtual void SetTool(Tool5*, int); V16 V16 V1 virtual void A59(); virtual void A60();
  int m4; int m8;
  void Land(unsigned, int);
  void Dis(unsigned);
  short Zone(unsigned);
  void Terrain(unsigned);
  void F(unsigned cmd, unsigned arg, char flag);
};
#pragma code_seg(".text$007E9FA0")
void View5::F(unsigned cmd, unsigned arg, char flag)
{
    Sel5 *s;
    switch (cmd)
    {
        case 0x4a2b2462:
        if (flag)
        {
            A60();
        }
        Land(arg, 1);
        return;
        case 0x0bb2e43e:
        {
            int found = 0;
            {
                LR5 r[3];
                r[0].Ctor(DAT_00b43d44);
                r[1].Ctor(DAT_00b43d4c);
                r[2].Ctor(DAT_00b43d50);
                for (unsigned i = 0; i < 3; ++i)
                {
                    Lst5* l = r[i].p;
                    if (l)
                    {
                        EV5* ev = l->List();
                        for (Ent5* e = ev->b; e != ev->e; ++e)
                        {
                            Trip5 t;
                            t.a = 0;
                            t.b = 0;
                            t.c = 0;
                            if (e->m30)
                            {
                                e->m30->Get(&t);
                                if (t.c == (int)arg)
                                {
                                    found = e->m68;
                                    break;
                                }
                            }
                        }
                    }
                }
                if (found)
                {
                    A60();
                    s = DAT_00b43cec->Get();
                    if (s)
                    {
                        s->Sel(found, 1, 1);
                    }
                }
                FUN_0041d3c0(r, 4, 3, ((void*)FUN_00456a20));
                return;
            }
        }
        case 0x4a2b2464:
        if (flag)
        {
            A60();
        }
        Dis(arg);
        return;
        case 0x4a2b2466:
        if (flag)
        {
            A60();
        }
        if ((DAT_00b43cec->Ready()) && (arg < 0x10))
        {
            Zone(arg);
        }
        return;
        case 0x4a2b2467:
        {
            if (flag)
            {
                A60();
            }
            if (!DAT_00b43cec->Ready())
            {
                return;
            }
            AR5 r;
            r.p = 0;
            switch (arg)
            {
                case 0x32:
                {
                    void* m = FUN_005e55e0(0x58);
                    r.Assign(m ? ((Net5*)m)->Ctor(5) : 0);
                    break;
                }
                case 0x31:
                {
                    void* m = FUN_005e55e0(0x58);
                    r.Assign(m ? ((Net5*)m)->Ctor(2) : 0);
                    break;
                }
                case 0x29:
                {
                    void* m = FUN_005e55e0(0x58);
                    r.Assign(m ? ((Net5*)m)->Ctor(1) : 0);
                    break;
                }
                case 0x0be0998f:
                {
                    void* m = FUN_005e55e0(0x58);
                    r.Assign(m ? ((Net5*)m)->Ctor(0xc) : 0);
                    break;
                }
                case 0x299237bf:
                {
                    void* m = FUN_005e55e0(0x58);
                    r.Assign(m ? ((Net5*)m)->Ctor(7) : 0);
                    break;
                }
                case 0x0be099c1:
                {
                    void* m = FUN_005e55e0(0x58);
                    r.Assign(m ? ((Net5*)m)->Ctor(0xa) : 0);
                    break;
                }
                case 0x2992f72c:
                {
                    void* m = FUN_005e55e0(0x58);
                    r.Assign(m ? ((Net5*)m)->Ctor(4) : 0);
                    break;
                }
                case 0x2be099a9:
                {
                    void* m = FUN_005e55e0(0x58);
                    r.Assign(m ? ((Net5*)m)->Ctor(0xb) : 0);
                    break;
                }
                case 0x2b79e398:
                {
                    void* m = FUN_005e55e0(0x58);
                    r.Assign(m ? ((Net5*)m)->Ctor(8) : 0);
                    break;
                }
                case 0x2b730c5b:
                {
                    void* m = FUN_005e55e0(0x58);
                    r.Assign(m ? ((Net5*)m)->Ctor(6) : 0);
                    break;
                }
                case 0x4be099de:
                {
                    void* m = FUN_005e55e0(0x58);
                    r.Assign(m ? ((Net5*)m)->Ctor(9) : 0);
                    break;
                }
                case 0xea6e379d:
                {
                    void* m = FUN_005e55e0(0x58);
                    r.Assign(m ? ((Net5*)m)->Ctor(3) : 0);
                    break;
                }
                case 0x8c329937:
                {
                    void* m = FUN_005e55e0(0x58);
                    r.Assign(m ? ((Net5*)m)->Ctor(0) : 0);
                    break;
                }
                default:
                {
                    if (arg < 0x6a470000 || arg > 0x6a47ffff)
                    {
                        return;
                    }
                    void* m = FUN_005e55e0(0x90);
                    r.Assign(m ? ((Int5*)m)->Ctor(arg & 0xffff) : 0);
                    break;
                }
            }
            if (!r.p)
            {
                return;
            }
            Tool5* tl = r.p;
            SetTool(tl, 2);
            tl->Release();
            return;
        }
        case 0x6a5ac478:
        if (flag)
        {
            A59();
        }
        Terrain(arg);
        return;
        case 0x6a2b245f:
        {
            if (flag)
            {
                A60();
            }
            if (!DAT_00b43cec->Ready())
            {
                return;
            }
            int x, y;
            void* m = FUN_005e55e0(0x158);
            void* t;
            t = m ? ((Lot5*)m)->Ctor(0, arg, 0, 0) : 0;
            {
                TR5 r;
                r.Ctor(t);
                {
                    Tool5* tl = r.p;
                    {
                        SetTool(tl, 2);
                    }
                    FUN_00913c46()->Get(&x, &y);
                    Win5* w = (Win5*)((char*)this + 0xc);
                    if (FUN_0078d720(w->Root(), x, y) == w)
                    {
                        tl->Click(x, y, 0);
                    }
                    if (tl)
                    {
                        tl->Release();
                    }
                    return;
                }
            }
        }
        case 0x8a313c52:
        if (flag)
        {
            A60();
        }
        Land(arg, 0);
        return;
        case 0xea5ad08d:
        {
            if (flag)
            {
                A60();
            }
            void* m = FUN_005e55e0(0x50);
            {
                Tool5* t = m ? ((Fl5*)m)->Ctor(arg) : 0;
                if (t)
                {
                    t->AddRef();
                }
                SetTool(t, 2);
                if (t)
                {
                    t->Release();
                }
            }
            return;
        }
    }
}
#pragma code_seg()
// submitted: wave12-c; model claude-opus-5-5
// fixes-bug: best draft handled case 0x2a instead of 0x32 (Ctor(5)), read the tool pointer before Assign instead of after, and called the vector-dtor iterator 0x41D3C0 as __fastcall instead of __stdcall
// improves: 007E9FA0
