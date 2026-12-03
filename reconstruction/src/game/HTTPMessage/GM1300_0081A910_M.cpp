//@@block 0081A910
#define SC4_MODEL_RZSTRING_INLINE_CTOR
#define SC4_MODEL_RZSTRING_NV
#include "models/RZString.h"
#include <vector>
class HTTPMessage310 {
public:
    HTTPMessage310();
    virtual ~HTTPMessage310();
    int m4;
    cRZString s8, s1c, s30;
    int m44;
    int m48;
    std::string s4c;
    std::vector<int> v58;
    bool b64;
    std::string s68;
    int m74;
};
#pragma code_seg(".text$0081A910")
HTTPMessage310::HTTPMessage310() : m4(0), m44(-1), m48(-1), b64(false), m74(0)
{
}
#pragma code_seg()

