#include <vector>
#include <string>
#include "cRZString.h"
//@@block 007E4550
struct Rule_7E4550_007E4550 {
    std::string name;
    int index;
    bool partial, any;
    int extra[26];
    Rule_7E4550_007E4550();
    ~Rule_7E4550_007E4550();
};
struct RuleVec_7E4550_007E4550 : std::vector<Rule_7E4550_007E4550> {
    void PushBack(const Rule_7E4550_007E4550 &r);
};
struct IdxVec_7E4550_007E4550 : std::vector<unsigned> {
    void PushBack(const unsigned &v);
};
void Check_67A660_007E4550(std::vector<unsigned long> *out, std::vector<cRZString> *args, unsigned n);
bool FindArgs_67A7D0_007E4550(std::vector<unsigned long> *out, std::vector<cRZString> *args, const char *name, unsigned n);
bool StrEqual_418A40_007E4550(const std::string *s, const char *t);
extern const char *g_partialSwitch_7E4550_007E4550;
struct VA_7E4550_007E4550 { int q; };
struct VB_7E4550_007E4550 { int q; };
struct Cfg_7E4550_007E4550 : virtual VA_7E4550_007E4550, virtual VB_7E4550_007E4550 {
    virtual void cv_007E4550();
    char pad[0x8c - 8];
    int count;
    RuleVec_7E4550_007E4550 rules;
    IdxVec_7E4550_007E4550 order;
};
struct Parser_7E4550_007E4550 {
    virtual void v0_007E4550(); virtual void v1_007E4550(); virtual void v2_007E4550();
    virtual void Add(VB_7E4550_007E4550 *o);
    void Parse(std::vector<cRZString> *args, Cfg_7E4550_007E4550 *cfg);
};
#pragma code_seg(".text$007E4550")
void Parser_7E4550_007E4550::Parse(std::vector<cRZString> *args, Cfg_7E4550_007E4550 *cfg)
{
    Add(cfg);
    Rule_7E4550_007E4550 rule;
    std::vector<unsigned long> v;
    Check_67A660_007E4550(&v, args, 0);
    if (v.size() > 0) {
        const std::string *s = &(*args)[v[0]];
        rule.name = *s;
    } else if (!cfg->rules.empty()) {
        rule.name = cfg->rules.back().name + ">";
    }
    if (StrEqual_418A40_007E4550(args->begin(), g_partialSwitch_7E4550_007E4550) || FindArgs_67A7D0_007E4550(&v, args, "partial", 0))
        rule.partial = true;
    if (FindArgs_67A7D0_007E4550(&v, args, "any", 0))
        rule.any = true;
    rule.index = cfg->count;
    unsigned n = cfg->rules.size();
    cfg->order.PushBack(n);
    cfg->rules.PushBack(rule);
    cfg->count++;
}
#pragma code_seg()
// submitted: wave25-c; model claude-opus-5-5
