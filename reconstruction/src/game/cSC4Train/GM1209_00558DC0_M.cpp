//@@block 00558DC0
#include <algorithm>
extern void *__cdecl FUN_004696c0(void *first, void *last, unsigned *a, unsigned *b);
struct C_00558DC0 {
	char p[0x2d0]; void *first; void *last;
	char M(unsigned a);
	char F(unsigned a);
};
#pragma code_seg(".text$00558DC0")
char C_00558DC0::F(unsigned a)
{
    unsigned *l = (unsigned *)last;
    if (std::find((unsigned *)first, l, a) != l)
    {
        return 0;
    }
    return M(a);
}
#pragma code_seg()





