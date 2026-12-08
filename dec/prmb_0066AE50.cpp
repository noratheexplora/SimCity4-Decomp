//@@block 0066AE50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V1 V1 V1 V1 V4 V4 V4
#define V64 V16 V16 V16 V16
#define M(T,o) (*(T*)((char*)this+(o)))
extern void* PTR_00a80810[];
void FUN_0090cf63(void*);
struct SS { char* p; char* a; char* b; __forceinline ~SS() { if (p) FUN_0090cf63(p); } };
struct RZS {
  void** vt; SS s; char pad[4];
  RZS();
  RZS(const char*);
  __forceinline ~RZS() { vt = PTR_00a80810; if (s.p) FUN_0090cf63(s.p); s.p = 0; }
  void Sprintf(const char*, ...);
};
struct RZN {
  void* vt; SS s; char pad[4];
  RZN();
  RZN(const SS&);
  void assign(const RZN&);
};
SS FUN_00408ae0(const SS&, const SS&);
struct Key { int a, b, c; };
struct Unk { virtual char QI(unsigned, void*); virtual void AddRef(); virtual void Release(); };
struct Db : Unk { V4 V1 V1 V1 virtual void f28(RZS*); };
struct View : Unk { V4 V4 V4 V1 V1 virtual char f44(Key*, RZS*); };
struct Obj { V1 V1 virtual void Release(); };
struct Mgr {
  V1 V1 V1 virtual char fc(Key*, unsigned, Obj**, int, int);
  V4 V4 virtual char f30(Key*, Db*); V1 virtual char f38(Key*);
  V16 virtual char f7c(int, Db**); virtual char f80(Key*, Db**);
};
extern Mgr* DAT_00b43ca8;
struct App { V64 V16 V1 V16 V4 V4 V1 V1 V1 V1 V1 virtual void Box(RZS*, RZS&, int, int, int); };
struct Rg { V1 V1 V1 virtual void fc(Obj*, int); V1 virtual void f14(Obj*); };
struct Sys { V4 V1 virtual void f14(unsigned, unsigned, Rg**); };
Sys* FUN_008793ec();
void FUN_00669470(unsigned, int, int);
struct SP { Rg* p; void FUN_006627c0(); };
struct SRV { void saveResource(); };
#pragma code_seg(".text$0066AE50")
void SRV::saveResource()
{
    Mgr* mgr = DAT_00b43ca8;
    Key* key = &M(Key,0xf0);
    if (mgr->f38(key))
    {
        Db* db;
        if (mgr->f80(key, &db) || mgr->f7c(M(int,0xf4), &db))
        {
            back:
            if (mgr->f30(key, db))
            {
                goto ok;
            }
            {
                View* view = 0;
                if (db->QI(0x856c8cf7, &view))
                {
                    RZS a;
                    if (view->f44(key, &a))
                    {
                        view->Release();
                        RZS b;
                        db->f28(&b);
                        RZN c;
                        if (c.s.p)
                        {
                            FUN_0090cf63(c.s.p);
                        }
                        SS a_245 = FUN_00408ae0(b.s, a.s);
                        c.assign(RZN(a_245));
                    }
                }
                {
                    RZS m;
                    m.Sprintf("Save failed. You may need to open the file (%08x) for edit in Perforce", M(int,0xf8));
                    M(App*,4)->Box(&m, RZS("Unable to Save"), 0, 1, 0);
                }
            }
            db->Release();
        }
        {
            SP r;
            Obj* o;
            r.p = 0;
            {
                Sys* c = FUN_008793ec();
                if (c)
                {
                    c->f14(0x2533df21, 0xa52ea0c8, &r.p);
                }
            }
            if (M(int,0xe8) == 0x5342861)
            {
                if (!(!(mgr->fc(key, 0x452160fb, &o, 0, 0))))
                {
                    r.p->f14(o);
                    FUN_00669470(0x853d11f1, M(int,0xf4), M(int,0xf8));
                    o->Release();
                }
                goto end;
                ok:
                M(char,0xfd) = 0;
            }
            else
            {
                goto other;
            }
            goto back;
            other:
            if (mgr->fc(key, 0xa52160f5, &o, 0, 0))
            {
                r.p->fc(o, 1);
                FUN_00669470(0xc53d10aa, M(int,0xf4), M(int,0xf8));
                o->Release();
            }
            end:
            r.FUN_006627c0();
        }
    }
}
#pragma code_seg()
