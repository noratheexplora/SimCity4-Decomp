struct G21Sub { void F008eba60(); };
struct G21A { int v0; char on; char pad[15]; G21Sub sub; void F0065fbe0(); bool Shutdown(); };
#pragma code_seg(".text$006601A0")
bool G21A::Shutdown()
{
    if (on) {
        on = 0;
        F0065fbe0();
        sub.F008eba60();
    }
    return true;
}
#pragma code_seg()
