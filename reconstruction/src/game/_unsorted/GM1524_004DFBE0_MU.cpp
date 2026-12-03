//@@block 004DFBE0
#include <list>
struct Rec4DF_004DFBE0 { int d[0x58 / 4]; Rec4DF_004DFBE0(const Rec4DF_004DFBE0 &o); ~Rec4DF_004DFBE0(); };
struct Lock4DF_004DFBE0 { virtual void v0_004DFBE0(); virtual void Lock(); virtual void Unlock(); };
class C4DF_004DFBE0 {
public:
    virtual void v0_004DFBE0();
    int m4, m8;
    Lock4DF_004DFBE0 lock;
    int m10[12];
    std::list<Rec4DF_004DFBE0> queue;
    bool Find(Rec4DF_004DFBE0 *r);
    void ProcessOne();
};
#pragma code_seg(".text$004DFBE0")
void C4DF_004DFBE0::ProcessOne()
{
    lock.Lock();
    if (!queue.empty()) {
        Rec4DF_004DFBE0 r(queue.front());
        queue.pop_front();
        lock.Unlock();
        Find(&r);
    } else {
        lock.Unlock();
    }
}
#pragma code_seg()


