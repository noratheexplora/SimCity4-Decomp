struct R376p_004F8130 { virtual void v0_004F8130(); virtual void v1_004F8130(); virtual void Release(); virtual bool Use(void *x); };
struct Q376p_004F8130 { virtual bool QI(unsigned id, void **out); };
struct S376p_004F8130 { char pad[0xc]; Q376p_004F8130 *q; char pad2[4]; R376p_004F8130 *m14; char F_004F8130(unsigned a); };
//@@block 004F8130
struct Base_8130_004F8130 { virtual void b0_004F8130(); };
struct A_8130_004F8130 { virtual void v0_004F8130(); virtual void v1_004F8130(); virtual void Release(); int x; };
struct Snd_8130_004F8130 : A_8130_004F8130, Base_8130_004F8130 {};
struct Ctl_8130_004F8130 { virtual void v0_004F8130(); virtual void v1_004F8130(); virtual void Release(); virtual bool Use(Base_8130_004F8130 *x); };
template <class T> struct ARC_8130_004F8130 {
    T *p;
    ARC_8130_004F8130() : p(0) {}
    ~ARC_8130_004F8130() { if (p) p->Release(); }
    operator T *() const { return p; }
    T *operator->() const { return p; }
};
struct Q_8130_004F8130 { virtual bool QI(unsigned id, void **out); };
struct S_8130_004F8130 { char pad[0xc]; Q_8130_004F8130 *q; char pad2[4]; ARC_8130_004F8130<Snd_8130_004F8130> m14; bool Pause(bool b); };
#pragma code_seg(".text$004F8130")
bool S_8130_004F8130::Pause(bool b)
{
    ARC_8130_004F8130<Ctl_8130_004F8130> ctl;
    if (!q->QI(0xe9d00a9a, (void **)&ctl.p))
        return false;
    return ctl->Use(b ? m14 : ARC_8130_004F8130<Snd_8130_004F8130>());
}
#pragma code_seg()




