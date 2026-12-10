extern "C" unsigned strlen(const char*);
#pragma intrinsic(strlen)
extern char DAT_00a806f0_00680C40[];
void G174OOR_00680C40_00680C40(const char* m);
void G174LE_00680C40_00680C40(const char* m);
struct G174_Str_00680C40_00680C40 {
    char* b;
    char* e;
    unsigned size() const { return (unsigned)(e - b); }
    struct FwdTag_00680C40 { FwdTag_00680C40() {} };
    void Ins_00680C40(char* at, const char* f, const char* l, const FwdTag_00680C40 &tag);
    G174_Str_00680C40_00680C40* F(unsigned pos, const char* s);
};
#pragma code_seg(".text$00680C40")
G174_Str_00680C40_00680C40 *G174_Str_00680C40_00680C40::F(unsigned pos, const char *s)
{
    if (pos > size())
        G174OOR_00680C40_00680C40(DAT_00a806f0_00680C40);
    unsigned n = strlen(s);
    if (size() > 0xfffffffeu - n)
        G174LE_00680C40_00680C40(DAT_00a806f0_00680C40);
    Ins_00680C40(b + pos, s, s + n, FwdTag_00680C40());
    return this;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
