//@@block 0051D040
#include <string>
extern void *PTR_00a80810[];
struct Vc { void *vp; std::string s; int d;
  Vc() { vp = PTR_00a80810; d = 0; } };
struct K { Vc v0; Vc v5; Vc va; K(); };
#pragma code_seg(".text$0051D040")
K::K()
{
}
#pragma code_seg()




