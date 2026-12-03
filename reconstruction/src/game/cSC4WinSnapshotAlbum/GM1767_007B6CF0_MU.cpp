//@@block 007B6CF0
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include <vector>
struct Album_7B6_007B6CF0 {
    char pad[0x54];
    std::vector<cRZString> v;
    bool convert_album_directory_name_to_album_index(const cRZString &name, unsigned *out);
};
#pragma code_seg(".text$007B6CF0")
bool Album_7B6_007B6CF0::convert_album_directory_name_to_album_index(const cRZString &name, unsigned *out)
{
    unsigned n = v.size();
    for (unsigned i = 0; i < n; ++i)
    {
        if (static_cast<const std::string &>(name) == static_cast<const std::string &>(v[i]))
        {
            *out = i;
            return true;
        }
    }
    *out = (unsigned)-1;
    return false;
}
#pragma code_seg()
