#include <string>
struct __declspec(novtable) IStr_670E10 {
    virtual bool QueryInterface(unsigned, void**);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void FromChar(const char*);
    virtual void FromChar(const char*, unsigned);
    virtual const char* ToChar() const;
    virtual const char* Data() const;
    virtual unsigned Strlen() const;
};
class RStr_670E10 : public IStr_670E10, public std::string {
public:
    RStr_670E10() : refCount(0) {}
    RStr_670E10(const char* s) : std::string(s), refCount(0) {}
    RStr_670E10(const RStr_670E10& o, unsigned pos = 0, unsigned n = (unsigned)-1) : std::string(o, pos, n), refCount(0) {}
    RStr_670E10& operator=(const RStr_670E10& o) { std::string::operator=(o); return *this; }
    RStr_670E10* SetP(const RStr_670E10*);
    virtual ~RStr_670E10() {}
    virtual const char* ToChar() const;
    virtual unsigned Strlen() const;
    void Trim();
    RStr_670E10 Split(const char*);
    unsigned refCount;
};
class QStr_670E10 : public RStr_670E10 {
public:
    QStr_670E10(const char*);
};
#pragma code_seg(".text$00670E10")
RStr_670E10 FUN_00670e10(RStr_670E10* str)
{
    RStr_670E10 s;
    RStr_670E10 delim(",");
    str->Trim();
    if (str->Strlen()) {
        if (*str->ToChar() == '"') {
            QStr_670E10 q("\"");
            s = str->Split(q.ToChar());
            s = str->Split(q.ToChar());
            static_cast<RStr_670E10&>(q) = str->Split(delim.ToChar());
        } else {
            s = str->Split(delim.ToChar());
            if (s.Strlen() == 0)
                s.SetP(str);
        }
    }
    return s;
}
#pragma code_seg()
// submitted: pilot2-e; model claude-opus-5-5
// improves: 00670E10
