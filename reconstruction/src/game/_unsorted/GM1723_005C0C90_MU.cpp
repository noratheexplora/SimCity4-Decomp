struct L_005C0C90_005C0C90 { virtual void v0_005C0C90(); virtual void Lock(); virtual void Unlock(); };
struct S_005C0C90_005C0C90 { char busy; char pad[15]; L_005C0C90_005C0C90 lock; };
struct C_005C0C90_005C0C90 { char pad[0x14]; int val; char pad2[0x10]; S_005C0C90_005C0C90 *s; bool Set(int v); };
#pragma code_seg(".text$005C0C90")
bool C_005C0C90_005C0C90::Set(int v)
{
    S_005C0C90_005C0C90 *p = s;
    p->lock.Lock();
    if (p->busy) {
        p->lock.Unlock();
        return false;
    }
    val = v;
    p->lock.Unlock();
    return true;
}
#pragma code_seg()
