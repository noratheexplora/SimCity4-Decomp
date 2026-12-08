//@@block 00817600
// rewrite: queue an entry (path + name) under a lock, returns its id
#include <string>
#include <list>
struct IStr817 { virtual void v0(); };
class CR817 : public IStr817, public std::string {
public:
    int refs;
    void Assign(const CR817& s);
    CR817& operator=(const std::string& s) { std::string::operator=(s); return *this; }
};
struct Entry817 {
    unsigned int id;
    int flag;
    CR817 name;
    CR817 path;
    int f30;
    int f34;
    unsigned int f38;
    Entry817();
    Entry817(const Entry817& o);
};
struct Lock817 { virtual void v0(); virtual void Lock(); virtual void Unlock(); };
class Mgr817 {
public:
    char pad0[0xc];
    unsigned int counter;
    char pad10[0xc];
    CR817 defPath;
    std::list<Entry817> entries;
    char pad34[0xc];
    Lock817 lock;
    void Kick();
    unsigned int Add(const CR817* name, const CR817* dir, unsigned int arg);
};
#pragma code_seg(".text$00817600")
unsigned int Mgr817::Add(const CR817* name, const CR817* dir, unsigned int arg)
{
    if (name->size() != 0)
    {
        Entry817 e;
        const CR817* c_4 = dir;
        if (c_4 == 0 || c_4->size() == 0)
        {
            const std::string* p = &defPath;
            e.path = *p;
        }
        else
        {
            e.path.Assign(*c_4);
            char c = *(e.path.end() - 1);
            if (c != 0x5c && c != '/')
            {
                e.path += (char)0x5c;
            }
        }
        e.flag = 1;
        {
            const std::string* p = name;
            e.name = *p;
        }
        e.f30 = 0;
        e.f34 = 0;
        e.f38 = arg;
        lock.Lock();
        e.id = ++counter;
        entries.push_back(e);
        lock.Unlock();
        Kick();
        return e.id;
    }
    return 0;
}
#pragma code_seg()
// submitted: wave28-c; model claude-opus-5-5
// improves: 00817600
