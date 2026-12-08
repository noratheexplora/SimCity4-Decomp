//@@block 00823000
#include <string>
#include <ctype.h>

class cIGZStringLike_00823000 {
public:
    virtual unsigned long QueryInterface(unsigned long, void **);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

class cRZString_s00823000 : public cIGZStringLike_00823000, public std::string {
public:
    cRZString_s00823000() : mRefCount_00823000(0) {}
    ~cRZString_s00823000() {}
    cRZString_s00823000 &operator=(const cRZString_s00823000 &o) { std::string::operator=(o); return *this; }
    unsigned long mRefCount_00823000;
};

unsigned int __cdecl RZAtoUint32HexA_00823000(const char *s);

#pragma code_seg(".text$00823000")
bool __cdecl gConvertURLFromEncodedForm_00823000(const cRZString_s00823000 &in, cRZString_s00823000 &out)
{
    cRZString_s00823000 tmp;
    int len = in.size();
    for (int i = 0; i < len; ++i) {
        char c = in[i];
        if (c == '%' && i + 2 < len) {
            char hex[3];
            hex[0] = in[i + 1];
            hex[1] = in[i + 2];
            hex[2] = 0;
            if (isxdigit(hex[0]) && isxdigit(hex[1])) {
                char ch = (char)RZAtoUint32HexA_00823000(hex);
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


