#include <string.h>
struct C5c2620_005C2620 {
    void F5c23e0_005C2620(const char *s, int p, int n);
    void F5c2620(const char *s, int p);
};
#pragma code_seg(".text$005C2620")
void C5c2620_005C2620::F5c2620(const char *s, int p)
{
    F5c23e0_005C2620(s, p, strlen(s));
}
#pragma code_seg()
// submitted: wave1-b; model claude-opus-5-5
