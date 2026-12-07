#include <vector>
#include <list>
#include <hash_map>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Stream_006F1930 { V4 virtual void U8(unsigned char); virtual void Bool(unsigned char); V1 virtual void U16(unsigned short); V1 virtual void U32(unsigned); V4 V4 virtual char Fail(); };
extern "C" long FUN_005d99a0_006F1930(Stream_006F1930 *, unsigned);
extern "C" long FUN_005d9fd0_006F1930(Stream_006F1930 *, bool);
struct Blk_006F1930 { int d[1]; };
extern "C" long FUN_005da480_006F1930(Stream_006F1930 *, Blk_006F1930 *);
typedef std::list<unsigned> UList_006F1930;
typedef std::hash_map<unsigned, UList_006F1930> UMap_006F1930;
struct ResSim_006F1930 {
    char p0[0xc];
    unsigned char mc;
    char p0d[3];
    Blk_006F1930 m10;
    char p14[0x9f8 - 0x14];
    unsigned char m9f8;
    char p9f9[3];
    std::vector<unsigned> v9fc;
    unsigned ma08, ma0c, ma10, ma14;
    std::vector<unsigned> va18;
    unsigned ma24, ma28, ma2c, ma30;
    bool ma34;
    char pa35[0xa40 - 0xa35];
    UMap_006F1930 map;
    UList_006F1930 la54, la58, la5c;
    bool ma60;
    char pa61[3];
    UList_006F1930 la64;
    bool Write(Stream_006F1930 *s);
};
#pragma code_seg(".text$006F1930")
bool ResSim_006F1930::Write(Stream_006F1930 *s)
{
    s->U16(5);
    s->U8(mc);
    FUN_005da480_006F1930(s, &m10);
    s->Bool(m9f8);
    s->U32(v9fc.size());
    int n = v9fc.size();
    int i;
    for (i = 0; i < n; i++)
        FUN_005d99a0_006F1930(s, v9fc[i]);
    FUN_005d99a0_006F1930(s, ma08);
    FUN_005d99a0_006F1930(s, ma0c);
    FUN_005d99a0_006F1930(s, ma14);
    s->U32(ma24);
    s->U32(ma28);
    s->U32(ma2c);
    s->U32(ma30);
    FUN_005d9fd0_006F1930(s, ma34);
    s->U32(va18.size());
    n = va18.size();
    for (i = 0; i < n; i++)
        FUN_005d99a0_006F1930(s, va18[i]);
    s->U32(map.size());
    UMap_006F1930::iterator it;
    for (it = map.begin(); it != map.end(); ++it) {
        s->U32((*it).first);
        s->U32((*it).second.size());
        for (UList_006F1930::iterator li = (*it).second.begin(); li != (*it).second.end(); ++li)
            FUN_005d99a0_006F1930(s, *li);
    }
    UList_006F1930::iterator l;
    s->U32(la58.size());
    for (l = la58.begin(); l != la58.end(); ++l)
        FUN_005d99a0_006F1930(s, *l);
    s->U32(la54.size());
    for (l = la54.begin(); l != la54.end(); ++l)
        FUN_005d99a0_006F1930(s, *l);
    s->U32(la5c.size());
    for (l = la5c.begin(); l != la5c.end(); ++l)
        FUN_005d99a0_006F1930(s, *l);
    FUN_005d9fd0_006F1930(s, ma60);
    s->U32(la64.size());
    for (l = la64.begin(); l != la64.end(); ++l)
        FUN_005d99a0_006F1930(s, *l);
    return !s->Fail();
}
#pragma code_seg()
// submitted: draft8-a; model claude-opus-5-5
