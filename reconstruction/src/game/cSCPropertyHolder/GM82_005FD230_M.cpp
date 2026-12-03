struct G82Q_005FD230 { virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11(); virtual void q12(); virtual void q13(); virtual void q14(); virtual void q15(); virtual void q16(); virtual void q17(); virtual void q18(); virtual void q19(); virtual void q20(); virtual void q21(); virtual void q22(); virtual void q23(); virtual void q24(); virtual bool Set(int v); };
struct G82P_005FD230 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual G82Q_005FD230 *Sub(); };
struct G82_005FD230 {
    virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5(); virtual void t6(); virtual void t7(); virtual void t8(); virtual G82P_005FD230 *Find(int k);
    bool Get(int k, int v);
};
#pragma code_seg(".text$005FD230")
bool G82_005FD230::Get(int k, int v)
{
    G82P_005FD230 *p = Find(k);
    if (p)
        return p->Sub()->Set(v);
    return false;
}
#pragma code_seg()
