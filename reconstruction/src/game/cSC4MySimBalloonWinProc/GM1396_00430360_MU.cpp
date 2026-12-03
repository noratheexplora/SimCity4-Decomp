//@@block 00430360
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Snd879_00430360 { V4 V4 V1 V1 V1 virtual void Cmd(unsigned, int, int, int, int); };
struct FW879_00430360 { V4 V1 virtual bool GetSS(unsigned, unsigned, void**); };
struct W879_00430360 { V4 V4 V1 V1 virtual int f10(unsigned char); virtual int f11(); };
struct X879_00430360 {
    V4 V4 V4 V1 V1 virtual bool GetPos(float*);
    V1 V1 V1 virtual unsigned char f18();
    V16 V16 V4 V1 virtual bool f56();
};
struct R2_879_00430360 { double Uniform(double, double); };
struct Rng879_00430360 { V4 V4 V1 virtual R2_879_00430360* f9(); };
struct City879_00430360 { V64 V16 V1 virtual Rng879_00430360* f81(); };
struct Ptr879_00430360 { Snd879_00430360* p; unsigned char Dtor(); };
FW879_00430360* __stdcall FUN_008793ec_00430360();
extern City879_00430360* g879_city_00430360;
struct Balloon879_00430360 { char pad[0x14]; W879_00430360* x14; X879_00430360* x18; char pad2[0x55 - 0x1c]; char x55; void Start(); };
#pragma code_seg(".text$00430360")
void Balloon879_00430360::Start()
{
    Ptr879_00430360 snd;
    snd.p = 0;
    FW879_00430360* fw = FUN_008793ec_00430360();
    if (fw)
    {
        fw->GetSS(0x23cecba0, 0x106077d2, (void**)&snd.p);
    }
    if (snd.p)
    {
        W879_00430360* w = x14;
        if (w)
        {
            int ok = w->f10(x18->f18());
            Rng879_00430360* r = g879_city_00430360->f81();
            W879_00430360* c_73 = x14;
            double d = r->f9()->Uniform(0.0f, 100.0f);
            {
                int chance = c_73->f11();
                if ((double)chance > d && ok && x18->f56())
                {
                    float pos[3];
                    X879_00430360* x = x18;
                    Snd879_00430360* s = snd.p;
                    W879_00430360* w2 = x14;
                    s->Cmd(1, w2->f10(x18->f18()), (int)x, 0, 0);
                    if (x18->GetPos(pos))
                    {
                        snd.p->Cmd(0xca45190f, (int)x, (int)pos[0], (int)pos[1], (int)pos[2]);
                        x55 = 1;
                    }
                }
            }
        }
    }
    snd.Dtor();
}
#pragma code_seg()



