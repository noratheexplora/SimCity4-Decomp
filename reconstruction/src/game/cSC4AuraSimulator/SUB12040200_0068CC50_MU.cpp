//@@block 0068CC50
#include <map>
#include <list>
struct U_0068CC50_0068CC50 { virtual bool QI_0068CC50(unsigned id, void** pp); virtual void AddRef(); virtual void Release(); };
struct St_0068CC50_0068CC50 {
    virtual bool QI_0068CC50(unsigned id, void** pp); virtual void AddRef(); virtual void Release();
    virtual void v0c_0068CC50(); virtual void v10_0068CC50(); virtual void v14_0068CC50();
    virtual bool SetUint16(unsigned short v);
    virtual bool SetUint8(unsigned char v);
    virtual bool SetSint32(long v);
    virtual bool SetUint32(unsigned long v);
    virtual void v28_0068CC50(); virtual void v2c_0068CC50(); virtual void v30_0068CC50(); virtual void v34_0068CC50(); virtual void v38_0068CC50(); virtual void v3c_0068CC50(); virtual void v40_0068CC50(); virtual void v44_0068CC50();
    virtual bool GetError();
};
bool G172W_005D99A0_005D99A0_0068CC50(St_0068CC50_0068CC50* s, U_0068CC50_0068CC50* u);
struct Tri_0068CC50_0068CC50 { long a, b, c; };
class Obj_0068CC50_0068CC50 {
public:
    bool Write(St_0068CC50_0068CC50* s);
    char pad[0x38];
    U_0068CC50_0068CC50* m38;
    int pad3c;
    U_0068CC50_0068CC50* m40;
    U_0068CC50_0068CC50* m44;
    U_0068CC50_0068CC50* m48;
    U_0068CC50_0068CC50* m4c;
    U_0068CC50_0068CC50* m50;
    std::map<unsigned long, U_0068CC50_0068CC50*> m54;
    U_0068CC50_0068CC50* m60;
    char pad64[0x14];
    long m78;
    long m7c;
    char pad80[0xc8 - 0x80];
    std::list<Tri_0068CC50_0068CC50> mc8;
    char padcc[0x140 - 0xcc];
    long m140;
    long m144;
    unsigned short m148;
    long m14c;
    long m150;
    unsigned short m154;
};
#pragma code_seg(".text$0068CC50")
bool Obj_0068CC50_0068CC50::Write(St_0068CC50_0068CC50* s)
{
    s->SetUint8(9);
    G172W_005D99A0_005D99A0_0068CC50(s, m38);
    G172W_005D99A0_005D99A0_0068CC50(s, m50);
    G172W_005D99A0_005D99A0_0068CC50(s, m4c);
    G172W_005D99A0_005D99A0_0068CC50(s, m40);
    G172W_005D99A0_005D99A0_0068CC50(s, m44);
    G172W_005D99A0_005D99A0_0068CC50(s, m48);
    G172W_005D99A0_005D99A0_0068CC50(s, m60);
    s->SetUint32(m54.size());
    std::map<unsigned long, U_0068CC50_0068CC50*>::iterator end = m54.end();
    for (std::map<unsigned long, U_0068CC50_0068CC50*>::iterator it = m54.begin(); it != end; ++it) {
        U_0068CC50_0068CC50* v = (*it).second;
        s->SetUint32((*it).first);
        G172W_005D99A0_005D99A0_0068CC50(s, v);
    }
    s->SetSint32(m78);
    s->SetSint32(m7c);
    s->SetSint32(m140);
    s->SetSint32(m144);
    s->SetUint16(m148);
    s->SetSint32(m14c);
    s->SetSint32(m150);
    s->SetUint16(m154);
    s->SetUint32(mc8.size());
    for (std::list<Tri_0068CC50_0068CC50>::iterator li = mc8.begin(); li != mc8.end(); ++li) {
        s->SetSint32((*li).a);
        s->SetSint32((*li).b);
        s->SetSint32((*li).c);
    }
    return !s->GetError();
}
#pragma code_seg()
// submitted: wave24-b; model claude-opus-5-5
