#include <list>
struct Lk4f6 { virtual void v0(); virtual void Lock(); virtual void Unlock(); };
struct M4f6 { int a; ~M4f6(); };   // 0x5650A0
void __cdecl RZFree(void *);        // 0x5E5620
struct B4f6 { virtual void b0(); void *buf; ~B4f6() { if (buf) operator delete(buf); } };
struct __declspec(novtable) T4f6 : B4f6 {
    char pad8[0x18 - 8]; int id; M4f6 m1c; int f20; int f24; M4f6 m28;
    void Clear();                   // 0x4F5AB0
    ~T4f6() { Clear(); }
};
struct Mgr4f6 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual bool CanRemove(int id);
    char pad4[0x44 - 4]; Lk4f6 lock; char pad48[0x54 - 0x48]; std::list<T4f6*> items;
    bool Remove(int id);
};
#pragma code_seg(".text$004F6A00")
bool Mgr4f6::Remove(int id)
{
    lock.Lock();
    std::list<T4f6*>::iterator e = items.end();
    for (std::list<T4f6*>::iterator it = items.begin(); it != e; ++it)
    {
        T4f6 *p = *it;
        p->f24 = 0;
        if (p->id == id)
        {
            if (CanRemove(id))
            {
                p->~T4f6();
                RZFree(p);
                items.erase(it);
                lock.Unlock();
                return true;
            }
            break;
        }
    }
    lock.Unlock();
    return false;
}
#pragma code_seg()
