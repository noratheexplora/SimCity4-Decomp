//@@block 008126D0
#include <string>
struct Str_008126D0 { void *vt; std::string s; };
struct FtpParser_008126D0 {
    char pad[0xc]; int type;
    bool DetectSystem(const Str_008126D0 &r);
};
#pragma code_seg(".text$008126D0")
bool FtpParser_008126D0::DetectSystem(const Str_008126D0 &r)
{
    if (r.s.find("Windows_NT") != std::string::npos)
    {
        type = 0x13a;
        return true;
    }
    if (r.s.find("WINDOWS NT Type: L8") != std::string::npos)
    {
        type = 0x13b;
        return true;
    }
    if (r.s.find("UNIX") != std::string::npos)
    {
        type = 0x136;
        return true;
    }
    if (r.s.find("MultiNet") != std::string::npos)
    {
        type = 0x137;
        return true;
    }
    if (r.s.find("VMS") < r.s.size())
    {
        type = 0x138;
        return true;
    }
    if (r.s.find("PC Type: L8") != std::string::npos)
    {
        type = 0x13d;
        return true;
    }
    return false;
}
#pragma code_seg()



