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
//@@block 004352B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct DpRouteData { char p[2]; unsigned char type; };
struct DpRoute { int m0; int p4[3]; int m10; DpRouteData* at(int); };
struct DpOcc { V16 V4 V1 V1 virtual char f22(int); };
struct DpQ {
  V1 V1 virtual void Release();
  V64 V64 V4 V4 V4 V1 V1 virtual char f145(DpRoute*, int, int);
};
struct DpAuto {
  virtual char q(unsigned, DpQ**); virtual void AddRef(); virtual void Release();
  V1 V1 virtual DpOcc* f5();
  V4 V1 V1 V1 virtual void f13(int);
  V4 V1 virtual void f19(int);
  V4 V4 V1 V1 virtual void f30(unsigned, char); virtual char f31(int);
  V4 V4 virtual void f40(void*);
  V4 V4 V1 V1 virtual void f51(int, int, float, int, int, int, int);
  V4 V4 V4 virtual void f64(int);
};
struct DpTmp { int x; int y; int z; };
struct DpMgr { V4 V4 virtual void f8(DpTmp*); };
struct DpLoc { char d[0xbc]; void f(int, int); };
struct DpDisp {
  char p[0x5c]; DpLoc m5c; DpMgr* m118; char p11c[0x40]; int m15c;
  void getGroup(int, int*, int*);
  char create(int, DpAuto**, int*, int*);
  int modelOffset(int);
  char setOcc(DpOcc*);
  int basicDispatch(DpRoute* route, DpAuto* arg, char flag);
};
#pragma code_seg(".text$004352B0")
int DpDisp::basicDispatch(DpRoute* route, DpAuto* arg, char flag)
{
    int result;
    result = 0xff;
    if (route->m10 != route->m0)
    {
        char ok = 1;
        int grp = 0;
        int model = -1;
        DpAuto* e = arg;
        DpAuto* a = e;
        if (e)
        {
            e->AddRef();
        }
        int type = route->at(0)->type;
        getGroup(type, &grp, &model);
        if (e)
        {
            if (e->f5()->f22(grp))
            {
                if (!e->f31(1))
                {
                    goto have;
                }
            }
            a = 0;
            e->Release();
        }
        ok = create(type, &a, (&grp), &model) != 0;
        e = a;
        have:
        if (e)
        {
            if (ok)
            {
                e->f30(0x10000, 1);
                e->f30(0x40, 1);
                e->f30(0x200000, 1);
                e->f30(0x1000000, 1);
                e->f30(0x200, 0);
                e->f30(0x2000, 0);
                e->f30(0x100, flag);
                e->f30(0x40, (!flag));
                e->f30(0x20, (!flag));
                int mdl = model;
                *(DpQ**)&a = 0;
                e->f64(0xff);
                int off = modelOffset(mdl);
                if (e->q(0x8b99ee7c, (DpQ**)&a))
                {
                    if (flag)
                    {
                        if (off >= 0)
                        {
                            e->f51(7, 0, -1.0f, 0, off, 0, 0);
                        }
                        else
                        {
                            e->f51(7, 0, -1.0f, 0, 0, 0, 0);
                        }
                    }
                    else
                    {
                        ok = (*(DpQ**)&a)->f145(route, 1, 0);
                        if (off >= 0)
                        {
                            e->f19(off);
                        }
                        e->f51(0, 0, -1.0f, 0, 0, 0, 0);
                    }
                    if (ok)
                    {
                        setOcc(e->f5());
                        DpTmp tmp;
                        result = type;
                        m15c = mdl;
                        m118->f8(&tmp);
                        m5c.f(tmp.x, tmp.z);
                        goto rel;
                    }
                }
                {
                    void* l = this ? (char*)this + 8 : 0;
                    e->f40(l);
                    e->f13(0);
                }
                rel:
                if (*(DpQ**)&a)
                {
                    (*(DpQ**)&a)->Release();
                }
            }
            e->Release();
        }
    }
    return result;
}
#pragma code_seg()


