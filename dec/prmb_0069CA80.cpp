//@@block 0069CA80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct F7Rect { int a, b, c, d; };
struct F7Prof { unsigned a; W_prmw<int> b; };
struct F7Map { F7Prof* Get(int*); };
struct F7DevMap { unsigned char* Get(int*); };
extern F7Map DAT_00b48584;
struct F7Row { char* b; char* e; char* cap; };
struct F7Grid { F7Row* b; };
struct F7Sys { V16 V4 V4 virtual F7Grid* Grid(); };
struct F7Oc { V4 V4 V1 V1 V1 virtual unsigned char Level(); };
struct F7Pos { V4 V4 virtual void GetPos(float*); };
struct F7Lot { V1 V1 V1 virtual F7Pos* Pos(); };
struct F7Bld;
struct F7Ind { V1 V1 virtual void Release(); virtual void Place(float, float); V1 V1 V1 virtual void SetB(F7Bld*); V1 V1 virtual void SetColor(unsigned); };
struct F7Com { V1 V1 V1 virtual void Get(unsigned, unsigned, F7Ind**); };
struct F7Top { V16 V1 V1 virtual void Send(unsigned, int); };
struct F7UiMgr { V4 V1 V1 V1 virtual F7Top* Top(int); };
struct F7View { V64 V16 V1 virtual F7UiMgr* Ui(); V4 V4 V1 virtual float Sx(); virtual float Sz(); };
struct F7Bld { V4 V4 V1 virtual F7Oc* Oc(); V4 virtual void Rect(F7Rect*); V16 V4 V4 V4 V1 V1 V1 virtual int Type(int); V1 virtual F7Lot* Lot(); };
extern F7View* DAT_00b43cec;
extern "C" long FUN_00695790(int, int);
extern "C" F7Com* FUN_0090ddf1();
struct F7Sim {
    char pad0[0x48]; F7Sys* m_48; char pad1[4]; F7DevMap m_50;
    void DoBuildingChanged(F7Bld* b, int dev, char on);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$0069CA80")
void F7Sim::DoBuildingChanged(F7Bld* b, int dev, char on)
{
    F7Lot *c_46;
    float pos[3];
    {
        F7Prof* prof;
        *(int*)&prof = b->Type(0);
        prof = DAT_00b48584.Get((int*)&prof);
        {
            F7Rect r;
            char v;
            if (on)
            {
                v = (char)(prof->a * 4) + (char)dev + 1;
            }
            else
            {
                v = 0;
            }
            b->Rect(&r);
            F7Grid* g = m_48->Grid();
            for (int y = r.a; y <= r.c; y++)
            {
                for (int x = r.b; x <= r.d; x++)
                {
                    *W_addr(g->b[y].b[x]) = v;
                }
            }
        }
        if (on && prof->a != 0)
        {
            if (dev == prof->b)
            {
                F7Oc* oc = b->Oc();
                F7Lot* lot = b->Lot();
                if (oc && lot)
                {
                    dev = FUN_00695790(prof->a, prof->b);
                    unsigned char lvl = oc->Level();
                    F7DevMap* dm = &m_50;
                    if (lvl > *dm->Get(&dev))
                    {
                        F7DevMap* c_110 = dm;
                        F7DevMap* c_33 = c_110;
                        *c_33->Get(&dev) = lvl;
                        c_46 = lot;
                        c_46->Pos()->GetPos(pos);
                        F7Top* top = DAT_00b43cec->Ui()->Top(0x17);
                        F7View* view = DAT_00b43cec;
                        F7Ind* ind = 0;
                        F7Com* com = FUN_0090ddf1();
                        if (ind)
                        {
                            F7Ind* old = ind;
                            ind = 0;
                            F7Ind* c_53 = ind;
                            old->Release();
                        }
                        F7Com* c_102 = com;
                        c_102->Get(0x6a26d049, 0x6a26d050, &ind);
                        F7Ind* c_4 = ind;
                        F7Ind* w = c_4;
                        F7View* c_12 = view;
                        w->Place(pos[0] / c_12->Sx(), pos[2] / c_12->Sz());
                        ind->SetB(b);
                        unsigned char c_25 = lvl;
                        ind->SetColor(((unsigned)c_25 << 24) | (unsigned)dev);
                        top->Send(0x4a64a9cc, 0);
                        F7Ind* c_134 = ind;
                        if (c_134)
                        {
                            c_134->Release();
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()
