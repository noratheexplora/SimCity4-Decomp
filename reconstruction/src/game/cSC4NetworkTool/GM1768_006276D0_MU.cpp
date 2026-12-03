#include <list>
//@@block 006276D0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Occ2_006276D0 { V1 virtual void f1(); V4 V1 V1 virtual void f8(void*); };
struct Occ_006276D0 {
  V1 V1 virtual void f2();
  V4 V1 V1 V1 virtual void f10(int);
  virtual void f11(int);
  V16 V1 V1 virtual void f30(int,int);
  V16 V1 virtual Occ2_006276D0* f48();
  V1 V1 virtual void f51(int);
  V16 V4 virtual void f72(int,int);
  void FUN_0061d230();
};
struct M48_006276D0 { V16 V4 virtual char f20(Occ2_006276D0*,int); };
struct Cell_006276D0 { int a; int b; char p[0x4c]; char m54; char p2[3]; float m58; float m5c; float m60; float m64; };
struct Node_006276D0 { Node_006276D0* next; Node_006276D0* prev; Occ_006276D0* val; };
typedef std::list<Occ_006276D0*> List_006276D0;
void* FUN_0090cf54_006276D0(int);
struct Tool_006276D0 {
  V16 V16 V16 V4 V1 V1 virtual void f54(Cell_006276D0*,Occ_006276D0**,void*,uint);
  char p0[0x44]; M48_006276D0* m48; char p1[0x1bc]; int m208; char p2[0x158]; int m364;
  void FUN_00624860_006276D0(Occ_006276D0*,int,float*,int,uint);
  void FUN_006272f0_006276D0(int,int,int);
  void FUN_006276d0(Cell_006276D0* c, List_006276D0* l, char f, int a4, int a5, int a6, int a7, int a8);
};
#pragma code_seg(".text$006276D0")
void Tool_006276D0::FUN_006276d0(Cell_006276D0* c, List_006276D0* l, char f, int a4, int a5, int a6, int a7, int a8)
{
    Occ_006276D0* occ;
    {
        char x[0x30];
        occ = 0;
        f54(c,&occ,x,0x49c1a034);
        char y[12];
        occ->f48()->f8(y);
        float z[3];
        z[0] = 0;
        z[2] = 0;
        z[1] = 0;
        FUN_00624860_006276D0(occ,a4,z,a5,0xa8434037);
    }
    occ->f30(a4,a5);
    occ->f11(0x2000000);
    occ->f11(0x4000000);
    occ->f10(0x8000000);
    if (c->m60 + c->m58 > c->m64 + c->m5c)
    {
        occ->f10(0x1000000);
    }
    occ->FUN_0061d230();
    if (a8)
    {
        occ->f51(a8);
    }
    FUN_006272f0_006276D0(c->a,c->b,m364);
    if (m48)
    {
        c->m54 = m48->f20(occ->f48(),m208);
    }
    if (f)
    {
        occ->f10(0x10000000);
        occ->f11(0x4000);
    }
    occ->f10(0x500000);
    occ->f72(a6,a7);
    if (l)
    {
        occ->f48()->f1();
        Occ_006276D0 *o = occ;
        l->push_back(o);
    }
    if (occ)
    {
        occ->f2();
    }
}
#pragma code_seg()
