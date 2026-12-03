//@@block 00410F00
extern "C" unsigned int strlen(const char *);
#pragma intrinsic(strlen)
struct FwdTag_00410F00_00410F00 {};
struct Str_00410F00_00410F00 {
    char* b; char* e; char* eos;
    Str_00410F00_00410F00& Append(const char* first, const char* last, const FwdTag_00410F00_00410F00&);
    Str_00410F00_00410F00& append(const char* s);
};
#pragma code_seg(".text$00410F00")
Str_00410F00_00410F00& Str_00410F00_00410F00::append(const char* s)
{
    FwdTag_00410F00_00410F00 tag;
    return Append(s, s + strlen(s), tag);
}
#pragma code_seg()
// submitted: wave9-c; model claude-opus-5-5
