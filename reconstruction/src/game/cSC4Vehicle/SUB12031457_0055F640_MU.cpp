//@@block 0055F640
#include <deque>
class cIGZOStream_0055F640 {
public:
    virtual bool QueryInterface(unsigned, void **);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual bool Flush();
    virtual bool SetSint8_0055F640(char);
    virtual bool SetUint8_0055F640(unsigned char);
    virtual bool SetSint16_0055F640(short);
    virtual bool SetUint16(unsigned short);
    virtual bool SetSint32(long);
    virtual bool SetUint32(unsigned long);
    virtual bool SetSint64_0055F640(__int64);
    virtual bool SetUint64_0055F640(unsigned __int64);
    virtual bool SetFloat32(float);
};
class cObj55F640_0055F640 {
public:
    virtual void s0_0055F640();
    virtual void s1();
    virtual void s2();
    virtual void s3_0055F640();
    virtual void s4_0055F640();
    virtual void s5_0055F640();
    virtual void s6_0055F640();
    virtual void s7_0055F640();
    virtual void s8_0055F640();
    virtual void s9_0055F640();
    virtual void s10_0055F640();
    virtual void s11_0055F640();
    virtual void s12_0055F640();
    virtual void s13_0055F640();
    virtual void s14_0055F640();
    virtual void s15_0055F640();
    virtual void s16_0055F640();
    virtual void s17_0055F640();
    virtual void s18_0055F640();
    virtual void s19_0055F640();
    virtual void s20_0055F640();
    virtual void s21_0055F640();
    virtual void s22_0055F640();
    virtual void s23_0055F640();
    virtual void s24_0055F640();
    virtual void s25_0055F640();
    virtual void s26_0055F640();
    virtual void s27_0055F640();
    virtual void s28_0055F640();
    virtual void s29_0055F640();
    virtual void s30_0055F640();
    virtual void s31_0055F640();
    virtual void s32_0055F640();
    virtual void s33_0055F640();
    virtual void s34_0055F640();
    virtual void s35_0055F640();
    virtual void s36_0055F640();
    virtual void s37_0055F640();
    virtual void s38_0055F640();
    virtual void s39_0055F640();
    virtual void s40_0055F640();
    virtual void s41_0055F640();
    virtual void s42_0055F640();
    virtual void s43_0055F640();
    virtual void s44_0055F640();
    virtual void s45_0055F640();
    virtual void s46_0055F640();
    virtual void s47_0055F640();
    virtual void s48_0055F640();
    virtual void s49_0055F640();
    virtual void s50_0055F640();
    virtual void s51_0055F640();
    virtual void s52_0055F640();
    virtual void s53_0055F640();
    virtual void s54_0055F640();
    virtual void s55_0055F640();
    virtual void s56_0055F640();
    virtual void s57_0055F640();
    virtual void s58_0055F640();
    virtual void GetPos(long &x, long &z);
};
struct Ent55F640_0055F640 { cObj55F640_0055F640 *obj; unsigned long id; };
void __cdecl WriteStr_5da580_0055F640(cIGZOStream_0055F640 &s, const void *str);
extern char g_b09a04_0055F640[];
class cSC4Vehicle55F640_0055F640 {
public:
    char pad0[0x258];
    float f258;
    char str25c[0x274 - 0x25c];
    std::deque<Ent55F640_0055F640> path;
    bool WriteBase_0055F640(cIGZOStream_0055F640 &s);
    bool Write(cIGZOStream_0055F640 &s);
};
#pragma code_seg(".text$0055F640")
bool cSC4Vehicle55F640_0055F640::Write(cIGZOStream_0055F640 &s)
{
    s.SetUint16(2);
    bool ok = WriteBase_0055F640(s);
    if (ok) {
        s.SetUint32(path.size());
        for (std::deque<Ent55F640_0055F640>::iterator it = path.begin(); it != path.end(); ++it) {
            s.SetUint32(it->id);
            long x, z;
            it->obj->GetPos(x, z);
            long a = x, b = z;
            s.SetSint32(a);
            s.SetSint32(b);
        }
        s.SetUint32(0);
        WriteStr_5da580_0055F640(s, str25c);
        WriteStr_5da580_0055F640(s, g_b09a04_0055F640);
        s.SetFloat32(f258);
    }
    return ok;
}
#pragma code_seg()
// submitted: wave19-a; model claude-opus-5-5
