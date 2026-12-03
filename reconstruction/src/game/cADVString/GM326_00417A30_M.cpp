extern "C" unsigned __cdecl strlen(const char *);
#pragma intrinsic(strlen)
extern int PTR_00a812f8[];
struct C417A30_00417A30 { int vt; void Base_603000(); void Set_4178F0(const char *s, int n); C417A30_00417A30 *Ctor(const char *s); };
#pragma code_seg(".text$00417A30")
C417A30_00417A30 *C417A30_00417A30::Ctor(const char *s)
{
    Base_603000();
    vt = (int)PTR_00a812f8;
    Set_4178F0(s, strlen(s));
    return this;
}
#pragma code_seg()
