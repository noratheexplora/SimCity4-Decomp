//@@block 00819200
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include <vector>
struct cRZFile_819 { static bool Remove(const cIGZString &name); };
struct RZS_819 : std::string {
    virtual ~RZS_819() {}
    unsigned refCount;
    RZS_819(char *f, char *l) : std::string(f, l), refCount(0) {}
};
static void HTTP_CharStringToRZString(std::vector<char> &src, cRZString &dst)
{
    dst.std::string::operator=(RZS_819(src.begin(), src.end()));
}
struct HTTPMessage_819 {
    char pad[0x64];
    bool mbDelete;
    std::vector<char> mFileName;
    bool DeleteMessageFile();
};
#pragma code_seg(".text$00819200")
bool HTTPMessage_819::DeleteMessageFile()
{
    if (mbDelete && mFileName.size() != 0) {
        cRZString s;
        HTTP_CharStringToRZString(mFileName, s);
        return cRZFile_819::Remove(s);
    }
    return false;
}
#pragma code_seg()



