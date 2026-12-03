//@@block 004184B0
#include <string>
#include <ctype.h>

class cIGZStringLike_004184B0 {
public:
    virtual unsigned long QueryInterface(unsigned long, void **);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

class cRZString : public cIGZStringLike_004184B0, public std::string {
public:
    cRZString() : mRefCount_004184B0(0) {}
    ~cRZString() {}
    cRZString &operator=(const cRZString &o) { std::string::operator=(o); return *this; }
    unsigned long mRefCount_004184B0;
};

unsigned int __cdecl RZAtoUint32HexA_004184B0(const char *s);

#pragma code_seg(".text$004184B0")
bool __cdecl gConvertURLFromEncodedForm_004184B0(const cRZString &in, cRZString &out)
{
    cRZString tmp;
    int len = in.size();
    for (int i = 0; i < len; ++i) {
        char c = in[i];
        if (c == '%' && i + 2 < len) {
            char hex[3];
            hex[0] = in[i + 1];
            hex[1] = in[i + 2];
            hex[2] = 0;
            if (isxdigit(hex[0]) && isxdigit(hex[1])) {
                char ch = (char)RZAtoUint32HexA_004184B0(hex);
                tmp.push_back(ch);
                i += 2;
                continue;
            }
        }
        tmp += c;
    }
    out = tmp;
    return true;
}
#pragma code_seg()

