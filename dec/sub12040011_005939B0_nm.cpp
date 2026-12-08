//@@block 005939B0
#include <string>
extern "C" int __cdecl tolower(int);
void FUN_00586ac0(char*, char*, char*, int (__cdecl *)(int));
struct HM { int x; int count(const std::string&); };
struct DescVec { int x[3]; void assign(const std::string*); };
struct Eff { virtual void v0(); virtual void AddRef(); char p4[8]; DescVec m0c; char p18[8]; int m20; void Set(void*); };
struct Mgr {
    char p0[0x98]; HM m98; char p9c[0x10]; char* mac; char pb0[0xf0]; std::string m1a0;
    int FindEffectDesc(std::string*);
    Eff* NewVisualEffect();
    void Activate();
    bool Create(const char* s, Eff** out);
};
#pragma code_seg(".text$005939B0")
bool Mgr::Create(const char* s, Eff** out)
{
    if (!s || !*s || !out)
        return false;
    m1a0 = s;
    FUN_00586ac0(m1a0.begin(), m1a0.end(), m1a0.begin(), tolower);
    int idx = FindEffectDesc(&m1a0);
    if (idx < 0 && m98.count(m1a0.c_str()) == 0)
        return false;
    Eff* e = NewVisualEffect();
    e->m0c.assign(&m1a0);
    e->m20 = idx;
    if (idx >= 0)
    {
        e->Set(mac + idx * 0x38);
        Activate();
    }
    *out = e;
    e->AddRef();
    return true;
}
// submitted: wave22-a; model claude-opus-5-5
// fixes-bug: best draft puts *out = e after return (never stores the out pointer) and uses a hand-written string; this is real std::string with only an edi/ebp swap of this/idx left
// improves: 005939B0
