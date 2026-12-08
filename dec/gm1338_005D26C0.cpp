struct G68Q_005D26C0 { virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual bool Ok(); };
struct G68A_005D26C0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual G68Q_005D26C0 *Get(); };
struct G68H_005D26C0 { int x; unsigned Assign_005447B0(G68A_005D26C0 *a); };
struct G68_005D26C0 {
	virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void Reset();
	char pad[0x20 - 4]; int f20; char pad24[8]; int f2c;
	bool Set(G68A_005D26C0 *a, int b);
};
#pragma code_seg(".text$005D26C0")
bool G68_005D26C0::Set(G68A_005D26C0 *a, int b)
{
    if (f2c && f20)
    {
        Reset();
    }
    if (a && a->Get()->Ok() && b)
    {
        f20 = b;
        ((G68H_005D26C0 *)&f2c)->Assign_005447B0(a);
        return true;
    }
    return false;
}
#pragma code_seg()

