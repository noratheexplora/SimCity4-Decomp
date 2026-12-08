// flags: o1
// NM 00896254 isWideSpace: orig 26 B, ours 30 B; original is a static with arg in eax (needs caller in same TU: 0x899FF4 cFont::Layout2)
#pragma code_seg(".text$00896254")
bool __cdecl W896254(unsigned c)
{
    return c == 0x20 || (c >= 0x2002 && c <= 0x200b);
}
#pragma code_seg()
