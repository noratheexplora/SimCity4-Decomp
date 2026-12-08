#include <string>
struct __declspec(novtable) ZIS_600640 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class ZRS_600640 : public ZIS_600640, public std::string {
public:
    ZRS_600640() : refCount(0) {}
    virtual ~ZRS_600640() {}
    unsigned refCount;
};
struct IStr_600640 {
    virtual void QueryInterface(); virtual void AddRef(); virtual void Release();
    virtual void FromChar1(); virtual void FromChar2(); virtual const char *ToChar() const;
    virtual const char *Data() const; virtual unsigned Strlen() const;
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual void Copy(const ZIS_600640 &src);
};
#pragma code_seg(".text$00600640")
void EscapeXml_600640(IStr_600640 *s)
{
    unsigned len = s->Strlen();
    const char *d = s->Data();
    std::string src(d, d + len);
    ZRS_600640 out;
    const char *p = src.c_str();
    char c;
    while ((c = *p) != 0) {
        ++p;
        switch (c) {
        case '<': out.append("&lt;"); break;
        case '&': out.append("&amp;"); break;
        case '>': out.append("&gt;"); break;
        case '"': out.append("&quot;"); break;
        default: out.push_back(c); break;
        }
    }
    s->Copy(out);
}
#pragma code_seg()
// submitted: draft2-c; model claude-opus-5-5
// improves: 00600640
