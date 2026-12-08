// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4SubBudgetWindow_VT {        // vtable 00ab5494, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int operator_();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
    virtual int slot5(int);   // +0x14
};
// ---- end generated types ----
//@@block 0077A960
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Win {
  V4 V4 V1 V1 V1 virtual Win* f11();
  V16 V4 V4 V4 V1 virtual int f41();
  virtual int f42();
  V4 V4 V1 V1 virtual void f53(uint,uint);
  V1 V1 virtual void f56(int,int);
};
struct X { V1 V1 virtual void f2(); V16 V4 V1 V1 virtual void f25(uint,uint,uint,uint); };
struct Com { V1 V1 V1 virtual char f3(uint,uint,X**); };
Com* FUN_0090ddf1();
struct B {
  char a[0x10]; Win* m10; char b[0x6c]; uint m80; uint m84; char c[0x14]; uint m9c;
  int FUN_0077a390(uint,int,uint,Win*);
  void FUN_0077a960(Win* w, uint n);
};
#pragma code_seg(".text$0077A960")
void B::FUN_0077a960(Win* w, uint n)
{
    Win *c_50;
    X* p;
    uint y;
    Win* c_500 = m10;
    m80 += FUN_0077a390(0x2bfeb0cf,0,m80,c_500);
    if (n)
    {
        Win* c_79 = m10;
        m80 += FUN_0077a390(0x2bfeb0cb,0,m80,c_79);
        m9c = m80;
        for (n >>= 1; n > 0; n--)
        {
            c_50 = *(Win* *)&m10;
            m80 += FUN_0077a390(0x2bfeb0cc,0,m80,c_50);
        }
        Win* c_514 = m10;
        m80 += FUN_0077a390(0x2bfeb0cd,0,m80,c_514);
    }
    Win* c_777 = m10;
    m80 += FUN_0077a390(0x2bfeb0ce,0,m80,c_777);
    w->f53(m84,m80);
    {
        Win* p1 = w->f11();
        {
            Win*  p2 = w->f11();
            int h = w->f42();
            w->f56((p2->f41() - w->f41()) / 2, (p1->f42() - h) / 2);
        }
    }
    m10->f53(m84,m80);
    {
        p = 0;
        Com* c = FUN_0090ddf1();
        if (p)
        {
            X* t = p;
            p = 0;
            t->f2();
        }
        if (c->f3(0x4386d516,0x5386d516,&p))
        {
            y = m80 >> 1;
            {
                n = m84 >> 1;
                p->f25(n,y,n,y);
            }
        }
        if (p)
        {
            p->f2();
        }
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 0077A960
// cleaner: volatile removed (automatic)
