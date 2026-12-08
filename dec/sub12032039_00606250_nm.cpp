//@@block 00606250
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Occ { V1 virtual void AddRef(); virtual void Release(); };
struct Veh { V64 V64 V4 virtual void f210(Occ*, int, int, int); V4 V1 V1 virtual void f22c(int); };
struct Cr { char active; char a[7]; Veh* veh; char b[0xc]; char f18; char c[3]; Occ* occ; };
extern int DAT_00b43e64;
struct V3 { int x, y, z; V3(int a, int b, int c) : x(a), y(b), z(c) {} };
struct Crew {
  char Next(int, Occ**, Occ**, char*);
  void Destroy(Cr*);
  void Place(Occ*, int, Cr*, int);
  char Mid(Occ*, Occ*, int, V3*, int*, int);
  char Move(int, Cr*, Occ*, int);
};
#pragma code_seg(".text$00606250")
char Crew::Move(int a, Cr* c, Occ* target, int d)
{
    char r = 1;
    if (c->veh != 0)
    {
        Occ** po = &c->occ;
        if (*po != 0)
        {
            Occ* nx;
            char flag;
            if (Next(a, po, &nx, &flag))
            {
                if (c->active == 0 || nx != target)
                {
                    if (flag != 0)
                    {
                        V3 v(DAT_00b43e64, DAT_00b43e64, DAT_00b43e64);
                        int t;
                        if (Mid(nx, *po, 0, &v, &t, d))
                        {
                            c->veh->f210(nx, t, 0, 1);
                            c->veh->f22c(0);
                            if (*po)
                                (*po)->Release();
                            *po = nx;
                            nx->AddRef();
                            nx->Release();
                            return r;
                        }
                        Place(nx, 0, c, d);
                        c->f18 = 1;
                        nx->Release();
                        return r;
                    }
                }
                else
                {
                    Destroy(c);
                    r = 0;
                }
                Place(nx, 0, c, d);
                nx->Release();
                return r;
            }
            Destroy(c);
            r = 0;
            return r;
        }
    }
    return 0;
}
// submitted: wave21-c; model claude-opus-5-5
// improves: 00606250
// cleaner: no volatile; real V3 ctor, AddRef in place of dead code after return
