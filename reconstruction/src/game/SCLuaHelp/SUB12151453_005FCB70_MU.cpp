#include <string>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
#include <list>
struct __declspec(novtable) cIGZString { virtual bool QueryInterface(unsigned, void **); virtual unsigned AddRef(); virtual unsigned Release(); };
class cRZString : public cIGZString, public std::string {
public:
    cRZString(const cRZString &src, unsigned position = 0, unsigned count = (unsigned)-1)
        : std::string(src, position, count), refCount(0) {}
    cRZString(const char *src) : std::string(src), refCount(0) {}
    virtual ~cRZString() {}
    unsigned refCount;
};
#define SLOT_(a,b) a##b
#define SLOT(a,b) SLOT_(a,b)
#define S1 virtual void SLOT(slot_,__COUNTER__)();
#define S4 S1 S1 S1 S1
#define S16 S4 S4 S4 S4
struct cIGZLua5Thread_005FCB70 {
    S4 S1 S1 virtual int GetTop();
    S4 virtual void Pop(int n);
    S4 S4 S4 virtual const char *ToString(int idx);
    S4 S1 virtual void PushNil();
    S16 S16 virtual int Next(int idx);
};
//@@block 005FCB70
#pragma code_seg(".text$005FCB70")
bool GetStringList_005FCB70(cIGZLua5Thread_005FCB70 *L, std::list<cRZString> &out, int idx)
{
    out.clear();
    if (idx < 0)
        idx = L->GetTop() + idx + 1;
    L->PushNil();
    while (L->Next(idx))
    {
        out.push_back(cRZString(L->ToString(-1)));
        L->Pop(1);
    }
    return !out.empty();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
