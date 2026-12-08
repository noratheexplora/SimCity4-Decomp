//@@block 00818F00
#include <string>
struct __declspec(novtable) cIGZString_818F00 { virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class cRZString_818F00 : public cIGZString_818F00, public std::string {
public:
    cRZString_818F00() : std::string(std::allocator<char>()), refCount(0) {}
    void Sprintf(const char *fmt, ...);
    virtual ~cRZString_818F00() {}
    unsigned refCount;
};
class cRZFile_818F00 {
public:
    cRZFile_818F00();
    ~cRZFile_818F00();
    void SetPath(const cRZString_818F00 *path);
    bool Open(int access, int create, int share);
    bool Close();
    char data[0x80];
};
extern "C" unsigned time(unsigned *);
extern const char kTempFmt_818F00[];
#pragma code_seg(".text$00818F00")
bool MakeUniqueFile(cRZString_818F00 *prefix, cRZString_818F00 *suffix, cRZString_818F00 *out)
{
    unsigned t = time(0);
    cRZFile_818F00 file;
    cRZString_818F00 str;
    for (int i = 0; i < 0x2000; i++)
    {
        str.Sprintf(kTempFmt_818F00, t);
        out->assign(*(std::string *)prefix);
        out->append(str);
        out->append(*(std::string *)suffix);
        file.SetPath(out);
        if (file.Open(2, 0, 1))
        {
            file.Close();
            return true;
        }
        t--;
    }
    out->erase();
    return false;
}
#pragma code_seg()
// submitted: wave28-a; model claude-opus-5-5
// improves: 00818F00
