//@@block 004F2580
#include <vector>
struct Elem_004F2580 { int a, b, c; char v; };
struct Prefs_004F2580 { char pad[0x28]; char a28[30]; char a46[30]; };
struct Owner_004F2580 { int vt; Prefs_004F2580 prefs; };
extern std::vector<Elem_004F2580> gListA_004F2580;
extern std::vector<Elem_004F2580> gListB_004F2580;
extern Owner_004F2580 *gOwner_004F2580;
struct G162X_004F2580 { void F(); };
typedef std::vector<Elem_004F2580>::iterator It_004F2580;
__forceinline void CopyIds_004F2580(char *dst, It_004F2580 it, It_004F2580 end)
{
    for (int i = 0; it != end && i < 30; ++it, ++i)
        dst[i] = it->v;
}
#pragma code_seg(".text$004F2580")
void G162X_004F2580::F()
{
    CopyIds_004F2580(gOwner_004F2580->prefs.a28, gListA_004F2580.begin(), gListA_004F2580.end());
    CopyIds_004F2580(gOwner_004F2580->prefs.a46, gListB_004F2580.begin(), gListB_004F2580.end());
}
#pragma code_seg()
// submitted: wave7-c; model claude-opus-5-5
