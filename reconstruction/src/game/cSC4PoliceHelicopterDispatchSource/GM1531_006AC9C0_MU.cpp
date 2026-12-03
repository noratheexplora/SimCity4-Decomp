//@@block 006AC9C0
struct IG6AC_006AC9C0 { virtual void v0_006AC9C0(); virtual void v1_006AC9C0(); virtual void v2_006AC9C0(); virtual void v3(); virtual void v4(); virtual void v5_006AC9C0(); virtual void v6_006AC9C0(); virtual void v7_006AC9C0(); virtual void v8_006AC9C0(); virtual void v9_006AC9C0(); virtual void v10_006AC9C0(); virtual unsigned Get(int k); };
extern IG6AC_006AC9C0 *g6AC_006AC9C0;
struct C6AC_006AC9C0 { virtual void v0_006AC9C0(); virtual void v1_006AC9C0(); virtual void v2_006AC9C0(); virtual void v3(); virtual void v4(); virtual int Count_006AC9C0(); int m4, m8, mC, m10, m14; bool F(int a, int b, bool *out); };
#pragma code_seg(".text$006AC9C0")
bool C6AC_006AC9C0::F(int a, int b, bool *out)
{
    int n = Count_006AC9C0();
    if (n > 0 && g6AC_006AC9C0) {
        unsigned v = g6AC_006AC9C0->Get(m14);
        *out = !(v < (unsigned)n);
        return true;
    }
    return false;
}
#pragma code_seg()
