#include <string>
#include <time.h>
struct __declspec(novtable) IGZS_81_0081DCB0 { virtual void v0_0081DCB0() = 0; };
class RZS_81_0081DCB0 : public IGZS_81_0081DCB0, public std::string {
public:
    int x;
    RZS_81_0081DCB0(const std::string* s) : std::string(*s, 0, std::string::npos), x(0) {}
    ~RZS_81_0081DCB0() {}
    void FUN_0090eac5();
    virtual void v0_0081DCB0();
};
struct Entry_81_0081DCB0 { unsigned a, b, c; };
struct Node_81_0081DCB0 { int col; Node_81_0081DCB0* p; Node_81_0081DCB0* l; Node_81_0081DCB0* r; char key[0x14]; Entry_81_0081DCB0 e; };
struct It_81_0081DCB0 { Node_81_0081DCB0* n; It_81_0081DCB0(Node_81_0081DCB0* q) : n(q) {} It_81_0081DCB0(const It_81_0081DCB0& o) : n(o.n) {} };
struct Map_81_0081DCB0 { Node_81_0081DCB0* hdr; Node_81_0081DCB0* FUN_00662840(const RZS_81_0081DCB0&); void FUN_0081db70(It_81_0081DCB0); };
extern Map_81_0081DCB0 DAT_00b4fe4c_0081DCB0;
struct NL_81_0081DCB0 { static bool GetNameFromCache(const RZS_81_0081DCB0* name, Entry_81_0081DCB0* out); };
#pragma code_seg(".text$0081DCB0")
bool NL_81_0081DCB0::GetNameFromCache(const RZS_81_0081DCB0* name, Entry_81_0081DCB0* out)
{
    bool r = false;
    RZS_81_0081DCB0 key(name);
    key.FUN_0090eac5();
    Node_81_0081DCB0* n = DAT_00b4fe4c_0081DCB0.FUN_00662840(key);
    if (n != DAT_00b4fe4c_0081DCB0.hdr)
    {
        Entry_81_0081DCB0* e = &n->e;
        unsigned now = (unsigned)time(0);
        if (e->b + e->c > now)
        {
            *out = *e;
            r = true;
        }
        else
        {
            DAT_00b4fe4c_0081DCB0.FUN_0081db70(It_81_0081DCB0(n));
        }
    }
    return r;
}
#pragma code_seg()
// submitted: wave8-b; model claude-opus-5-5
