#include <string>
#include <map>
struct __declspec(novtable) G1519B_00672CD0_00672CD0 { virtual void q0_00672CD0(); virtual void q1_00672CD0(); virtual void q2_00672CD0(); };
struct RZStr_2CD0_00672CD0_00672CD0 : G1519B_00672CD0_00672CD0, std::string {
    unsigned rc;
    __forceinline RZStr_2CD0_00672CD0_00672CD0(const std::string &o) : std::string(o, 0, (size_t)-1), rc(0) {}
    __forceinline virtual ~RZStr_2CD0_00672CD0_00672CD0() {}
};
struct G1519Src_00672CD0_00672CD0 { void *vt; std::string s; };
struct G1519Sec_00672CD0_00672CD0 {
    virtual void v00_00672CD0(); virtual void v04_00672CD0(); virtual void v08_00672CD0(); virtual void v0c_00672CD0(); virtual void v10_00672CD0();
    virtual const char *GetName();
};
struct G1519Flt_00672CD0_00672CD0;
unsigned long __cdecl RZStringToULong_00672CD0(const char *);
unsigned int __cdecl FUN_00672480_00672CD0(RZStr_2CD0_00672CD0_00672CD0 *);
extern std::map<unsigned long, unsigned int> g_filters_b46924_00672CD0;
#pragma code_seg(".text$00672CD0")
void __cdecl exemplarFiltersSectionCallback_00672CD0(G1519Sec_00672CD0_00672CD0 *sec, G1519Src_00672CD0_00672CD0 *src)
{
    RZStr_2CD0_00672CD0_00672CD0 s(*(src ? &src->s : 0));
    unsigned long key = RZStringToULong_00672CD0(sec->GetName());
    unsigned int &slot = g_filters_b46924_00672CD0[key];
    slot = FUN_00672480_00672CD0(&s);
}
#pragma code_seg()



