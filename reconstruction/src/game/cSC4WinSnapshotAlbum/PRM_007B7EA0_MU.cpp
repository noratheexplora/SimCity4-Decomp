//@@block 007B7EA0
#include <string>
struct cIGZS7B_007B7EA0 { virtual void v0_007B7EA0(); };
class cRZString7B_007B7EA0 : public cIGZS7B_007B7EA0, public std::string {};
class cSC4WinSnapshotAlbum7B_007B7EA0 {
public:
    bool convert_album_directory_name_to_album_name(const cRZString7B_007B7EA0 *s, cRZString7B_007B7EA0 *d);
};
#pragma code_seg(".text$007B7EA0")
bool cSC4WinSnapshotAlbum7B_007B7EA0::convert_album_directory_name_to_album_name(const cRZString7B_007B7EA0 *s, cRZString7B_007B7EA0 *d)
{
    if (s->size() == 0)
    {
        return false;
    }
    std::string::size_type pos = s->find("--", 1);
    if (pos <= s->size() - 3)
    {
        d->assign(*s, 0, pos);
        return true;
    }
    else
    {
        return false;
    }
}
#pragma code_seg()
