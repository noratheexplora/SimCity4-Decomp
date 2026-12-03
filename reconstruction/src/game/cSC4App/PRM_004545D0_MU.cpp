//@@block 004545D0
struct IS45_004545D0 { virtual void v0_004545D0(); virtual void v1_004545D0(); virtual void v2_004545D0(); virtual void v3(); virtual void v4(); virtual void v5_004545D0(); virtual void v6_004545D0(); virtual bool SetVersion(int); };
struct RC45_004545D0;
extern "C" bool __cdecl FUN_005d99a0_004545D0(IS45_004545D0* s, void* o);
extern "C" bool __cdecl FUN_005dc1a0_004545D0(int x, RC45_004545D0* c);
struct App45_004545D0 { char pad[0x57]; RC45_004545D0** city; void* m5c; bool Write(IS45_004545D0* s, int x); };
#pragma code_seg(".text$004545D0")
bool App45_004545D0::Write(IS45_004545D0* s, int x)
{
    s->SetVersion(2);
    if (FUN_005d99a0_004545D0(s, m5c))
    {
        bool r_38;
        if (city)
        {
            RC45_004545D0* a_49 = *city;
            r_38 = FUN_005dc1a0_004545D0(x, a_49);
            return r_38;
        }
        r_38 = true;
        return r_38;
    }
    return false;
}
#pragma code_seg()
