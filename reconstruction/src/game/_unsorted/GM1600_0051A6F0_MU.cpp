//@@block 0051A6F0
#include <hash_map>
#include <list>
struct Objq5_0051A6F0 { virtual void v0_0051A6F0(); virtual void v1_0051A6F0(); virtual void Release(); };
struct Vq_0051A6F0 { std::list<Objq5_0051A6F0*> l; int sz; };
typedef std::hash_map<unsigned long, Vq_0051A6F0> Mq_0051A6F0;
struct C51Aq_0051A6F0 { char pad[0x6c]; Mq_0051A6F0 m; void Run(); };
#pragma code_seg(".text$0051A6F0")
void C51Aq_0051A6F0::Run()
{
    Mq_0051A6F0::iterator it;
    for (it = m.begin(); it != m.end(); ++it)
    {
        if ((*it).first)
            ((Objq5_0051A6F0*)(*it).first)->Release();
        std::list<Objq5_0051A6F0*> &l = (*it).second.l;
        for (std::list<Objq5_0051A6F0*>::iterator p = l.begin(); p != l.end(); ++p)
            (*p)->Release();
        l.clear();
        (*it).second.sz = 0;
    }
    m.clear();
}
#pragma code_seg()

