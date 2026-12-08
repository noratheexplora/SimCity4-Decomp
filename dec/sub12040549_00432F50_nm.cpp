// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4MySimDispatch_VT {        // vtable 00a857a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
// ---- end generated types ----
//@@block 00432F50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Obj { V1 V1 virtual void Release(); };
struct Rect { int a, b, c, d; };
struct Disp {
    V4 V1 V1 V1 virtual void _0();
    V1 V1 V1 V1;
};
struct Ctl {
    V4 virtual void vpadn0_0(); virtual void f5(int);
     V1 V1 V1 virtual void f9(int);
    virtual void f10(int);
    V1 V1 virtual void f13(int, int);
    V4 virtual void f18(int);
    virtual void f19(Rect);
    V1 V1 V1 virtual int f23();
    V1 V1 virtual void vpadn2_0(); virtual void f27(int *, int *);
};
struct Sub { V16 V1 V1 V1 virtual int Mode(); };
struct SimA { virtual void sa0(); char p[0xb4]; };
struct Sim { char p[0xb8]; Sub sub; int GetMode() { return sub.Mode(); } };
struct Cam { V64 V16 V4 V4 V4 V1 virtual int W(); virtual int H(); V4 virtual char CellOK(int, int); };
struct Trk { V4 V1 virtual void Get(int *, int *); };
struct NetM { V4 V4 V4 virtual Trk *Find(int, int); };
struct Z { V1 V1 V1 virtual int Id(); };
struct Occ { V16 V16 V16 virtual Z *AsZ(); };
struct OccM { V4 V1 V1 virtual Occ *At(int, int, int); };
extern Cam *DAT_00b43cec;
extern NetM *DAT_00b43d8c;
extern OccM *DAT_00b43d08;
struct Loc {
    Obj *ptr; float a, b; int c, d, e, f; char g, h; int i, j;
    Loc &Assign(const Loc &o);
    void Copy(const Loc *o);
    void SetCell(int x, int y);
    char SetByOcc(int id);
};
struct MySim {
    char p0[0x48]; unsigned f48; char p4c[0x38]; char x84[0x98]; Sim *x11c; int x120; Ctl *x124;
    void Reset();
    Rect GetRect(void *p);
    char Validate(Loc *p);
};
#pragma code_seg(".text$00432F50")
char MySim::Validate(Loc *p)
{
    Reset();
    {
        Loc t;
        t.ptr = 0;
        t.c = -1;
        t.d = -1;
        t.e = -1;
        t.f = -1;
        t.g = 1;
        t.h = 0;
        t.i = 0;
        t.j = 0;
        t.a = -16.0f;
        t.b = -16.0f;
        p->Assign(t);
    }
    p->h = 1;
    if ((unsigned char)(f48 >> 7) & 1)
    {
        x124->f5(1);
        x124->f5(0x10);
        x124->f9(0);
        {
            int m = x11c->GetMode();
            Ctl *a = x124;
            switch (m)
            {
                default:
                a->f10(1);
                break;
                case 3:
                a->f10(4);
                break;
                case 2:
                a->f10(2);
                break;
                case 1:
                a->f10(1);
                break;
            }
        }
        x124->f18(1);
        {
            Ctl *a = x124;
            a->f19(GetRect(x84));
        }
        x124->f13(0x1cf, 1);
        if (x124->f23() != 1)
        {
            return 0;
        }
        {
            Ctl *a = x124;
            Cam *cam = DAT_00b43cec;
            int x, y;
            a->f27(&x, &y);
            if (!cam->CellOK(x, y))
            {
                Trk *r = DAT_00b43d8c->Find(x, y);
                if (!r)
                {
                    return 0;
                }
                if (x < 0)
                {
                    x = 0;
                }
                if (0 > y)
                {
                    y = 0;
                }
                if (x >= cam->W())
                {
                    x = cam->W() - 1;
                }
                if (y >= cam->H())
                {
                    y = cam->H() - 1;
                }
                Obj *o = p->ptr;
                p->g = 0;
                if (o)
                {
                    p->ptr = 0;
                    o->Release();
                }
                p->SetCell(x, y);
                r->Get(&p->e, &p->f);
                return 1;
            }
            Occ *oc = DAT_00b43d08->At(x, y, 0);
            if (oc != 0)
            {
                Z *z = oc->AsZ();
                if (!z)
                {
                    return 0;
                }
                {
                    Loc t2;
                    t2.Copy(p);
                    p->SetByOcc(z->Id());
                    p->h = t2.h;
                    p->g = 1;
                    if (t2.ptr)
                    {
                        t2.ptr->Release();
                    }
                }
                return 1;
            }
            else
            {
                return 0;
            }
        }
    }
    else
    {
        return 0;
    }
}
#pragma code_seg()




// submitted: wave26-a; model claude-opus-5-5
// improves: 00432F50
// cleaner: same rel without the volatile load of DAT_00b43cec
