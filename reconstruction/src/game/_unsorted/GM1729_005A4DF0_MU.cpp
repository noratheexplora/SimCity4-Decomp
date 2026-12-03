#include <string.h>
struct M5A4DF0_005A4DF0 { void F(const char *b, const char *e); };   // 0x0044D3A0
struct T5A4DF0_005A4DF0 { char pad[0x134]; M5A4DF0_005A4DF0 m; void G(const char *s); };
#pragma code_seg(".text$005A4DF0")
void T5A4DF0_005A4DF0::G(const char *s)
{
    m.F(s, s + strlen(s));
}
#pragma code_seg()
