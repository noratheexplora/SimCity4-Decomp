//@@block 00772810
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G994_Ctl { V64 V4 virtual void Set(int, int); };
struct G994_Root { V16 V16 V1 V1 V1 virtual G994_Ctl* Find(unsigned); };
struct G994_WinB { V4 V4 V1 V1 V1 virtual G994_Root* Root(); };
struct G994_Win40 { V1 V1 V1 virtual G994_WinB* Get3(); };
struct G994_NTPrim { V4 V4 V1 virtual void V9(); V1 virtual void V11(); void RegisterMN(bool); };
struct G994_NTS {
    virtual void d0(); char pad[0x3c]; G994_Win40* m40; char m44; bool on;
    G994_NTPrim* P() { return (G994_NTPrim*)((char*)this - 4); }
    bool Do(void* win, unsigned* msg);
};
#pragma code_seg(".text$00772810")
bool G994_NTS::Do(void* win, unsigned* msg)
{
    if (win != m40->Get3())
    {
        return false;
    }
    switch (msg[0])
    {
        case 0xa2bf8ad6:
        P()->RegisterMN(false);
        return false;
        case 0xa2bf8ad5:
        P()->RegisterMN(true);
        return false;
        case 3:
        if (msg[1] == 0x287259f6)
        {
            G994_Ctl* c = m40->Get3()->Root()->Find(0xaa231508);
            switch (msg[2])
            {
                case 0xca2aedcc:
                case 0xca2aedcd:
                if (on)
                {
                    c->Set(1, 0);
                }
                else
                {
                    c->Set(1, 1);
                    P()->V11();
                    P()->V9();
                }
                on = !on;
                return false;
                case 0x4a231510:
                c->Set(1, 0);
                on = false;
                break;
            }
        }
        break;
    }
    return false;
}
#pragma code_seg()
