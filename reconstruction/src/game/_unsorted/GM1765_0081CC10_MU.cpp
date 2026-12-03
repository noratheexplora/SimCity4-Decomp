#include <list>
struct Lk_0081CC10_0081CC10 { virtual void v0_0081CC10(); virtual void Lock(); virtual void Unlock(); int h; };
struct Cur_0081CC10_0081CC10 { char pad[5]; bool b5; bool b6; char pad2[0x6c - 7]; int *idp; };
struct Pad_0081CC10_0081CC10 { virtual void p0_0081CC10(); char pad[0xa0]; };
struct C_0081CC10_0081CC10 : Pad_0081CC10_0081CC10, Lk_0081CC10_0081CC10 {
    Cur_0081CC10_0081CC10 *cur;
    std::list<int> l;
    bool Remove(int id);
    void F81c9d0_0081CC10();
};
#pragma code_seg(".text$0081CC10")
bool C_0081CC10_0081CC10::Remove(int id)
{
    Lock();
    for (std::list<int>::iterator it = l.begin(); it != l.end(); ++it) {
        if (*it == id) {
            l.erase(it);
            Unlock();
            return true;
        }
    }
    if (cur && cur->idp && *cur->idp == id) {
        cur->b6 = true;
        cur->b5 = true;
        cur = 0;
        if (l.size() != 0)
            F81c9d0_0081CC10();
        Unlock();
        return true;
    }
    Unlock();
    return false;
}
#pragma code_seg()
