//@@block 00693450
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define M(T,o) (*(T*)((char*)this+(o)))
struct StrB_00693450 { char* p; char* e; char* c; const char* c_str() const { return p; } };
struct __declspec(novtable) StrI_00693450 { virtual void q(); };
struct Str_00693450 : StrI_00693450, StrB_00693450 { };
__forceinline const char* CStr_00693450(const StrB_00693450& b) { return b.p; }
struct Cz_00693450 { V4 V1 virtual char* Text(); };
struct Msg_00693450 { V4 virtual unsigned type(); V4 virtual unsigned d9(); V4 V1 virtual Cz_00693450* d15(); };
struct Sim_00693450 {
  V4 V1 virtual void Set(__int64); virtual __int64 Get(); virtual void f1c(int, int); V16 virtual void f60();
  void FUN_00690450(); void FUN_00690490(); void FUN_0068fe10(); void FUN_00692510(); void FUN_006900f0();
};
struct CmdV_00693450 { V16 virtual Str_00693450& arg(int); };
struct Cmd_00693450 { void* vt; char pad[0x38]; Cmd_00693450(char*); int FUN_00913e8a(); ~Cmd_00693450(); };
__int64 FUN_0090fc6f_00693450(const char*);
struct City_00693450 { V16 V4 V1 V1 virtual char f58(); V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V16 V4 V4 virtual float f164(); virtual float f168(); };
extern City_00693450* DAT_00b43cec_00693450;
struct Rand_00693450 { double U(); };
extern Rand_00693450 DAT_00b47b78_00693450;
struct Dis_00693450 { V4 V1 V1 virtual int f18(int, int); };
struct Dm_00693450 { V4 V1 V1 V1 virtual Dis_00693450* f1c(unsigned); };
extern Dm_00693450* DAT_00b43d3c_00693450;
extern float DAT_00a94d54_00693450;
struct BS_00693450 { char DoMessage(Msg_00693450* m); };
#pragma code_seg(".text$00693450")
char BS_00693450::DoMessage(Msg_00693450* m)
{
    switch (m->type())
    {
        case 0x29222f02:
        switch (m->d9())
        {
            case 0xc92230ee:
            M(char,0x84c) = 0;
            ((Sim_00693450*)((char*)this - 4))->f60();
            return 1;
            case 0x892230f2:
            M(char,0x84c) = 1;
            ((Sim_00693450*)((char*)this - 4))->f60();
            return 1;
        }
        break;
        case 0x26d31ec4:
        {
            Sim_00693450* s = (Sim_00693450*)((char*)this - 4);
            Sim_00693450* c_17 = s;
            c_17->FUN_00690450();
            c_17->FUN_00690490();
        }
        return 1;
        case 0x230e27ac:
        {
            switch (m->d9())
            {
                case 0xcbf31943:
                if (DAT_00b43cec_00693450->f58())
                {
                    ((Sim_00693450*)((char*)this - 4))->f1c(10000, 0);
                    ++M(int,0x4c);
                    if (DAT_00b47b78_00693450.U() < 1.0f - 1.0f / ((float)M(int,0x4c) * 0.2f + 1.0f))
                    {
                        Dis_00693450* d = DAT_00b43d3c_00693450->f1c(0x42963812);
                        if (d)
                        {
                            float w = DAT_00b43cec_00693450->f164();
                            float h = DAT_00b43cec_00693450->f168();
                            float x = (float)(DAT_00b47b78_00693450.U() * w * 0.25 + 3.0f * (w * 0.125f));
                            float y = (float)(DAT_00b47b78_00693450.U() * h * 0.25 + 3.0f * (h * 0.125f));
                            if (d->f18((int)x, (int)y))
                            {
                                M(int,0x4c) = 0;
                            }
                        }
                    }
                }
                return 1;
                case 0x4ab87766:
                {
                    Sim_00693450* s = (Sim_00693450*)((char*)this - 4);
                    s->Set(s->Get() + 1000);
                }
                return 1;
                case 0x493f4fe6:
                {
                    char* a_16 = m->d15()->Text();
                    Cmd_00693450 c(a_16);
                    if (c.FUN_00913e8a() >= 2)
                    {
                        const char* a_106 = ((CmdV_00693450*)&c)->arg(1).c_str();
                        __int64 a_87 = FUN_0090fc6f_00693450(a_106);
                        ((Sim_00693450*)((char*)this - 4))->Set(a_87);
                        return 1;
                    }
                }
                break;
            }
            return 0;
        }
        case 0x66956810:
        ((Sim_00693450*)((char*)this - 4))->FUN_0068fe10();
        return 1;
        case 0x66956816:
        ((Sim_00693450*)((char*)this - 4))->FUN_00692510();
        return 1;
        case 0x66956814:
        ((Sim_00693450*)((char*)this - 4))->FUN_006900f0();
        return 1;
    }
    return 1;
}

// submitted: wave21-b; model claude-opus-5-5
