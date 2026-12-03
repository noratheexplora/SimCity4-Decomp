//@@block 005C2170
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" __declspec(dllimport) int __stdcall InternetConnectA_005C2170(int, int, int, const char *, const char *, int, int, int);
void *FUN_005e55e0_005C2170(...);
struct Srv5C_005C2170 { V4 V1 virtual int Name(); };
struct Res5C_005C2170 { V1 virtual void s1(); Res5C_005C2170 *FUN_005c1f20(int, int); };
struct Cli5C_005C2170 { int pad; int hInet; };
#pragma code_seg(".text$005C2170")
Res5C_005C2170 * __fastcall FUN_005c2170_005C2170(Cli5C_005C2170 *t, int _edx, Srv5C_005C2170 *s, int port, int fl)
{
    if (t->hInet != 0)
    {
        if ((char)fl)
        {
            int a_2 = 0x1bb;
            port = (int)(InternetConnectA_005C2170(t->hInet, s->Name(), a_2, "", "", 3, 0, 0));
        }
        else
        {
            int a_2 = port;
            port = (int)(InternetConnectA_005C2170(t->hInet, s->Name(), a_2, "", "", 3, 0, 0));
        }
        if (port != 0)
        {
            void *m = FUN_005e55e0_005C2170(0x10);
            if (m != 0)
            {
                Res5C_005C2170 *r = ((Res5C_005C2170 *)m)->FUN_005c1f20(port, fl);
                if (r != 0)
                {
                    r->s1();
                    return r;
                }
            }
        }
    }
    return 0;
}
#pragma code_seg()
