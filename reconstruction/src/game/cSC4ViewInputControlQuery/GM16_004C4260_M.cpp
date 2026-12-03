void __cdecl F00603040(void *s, unsigned a, unsigned b, int z);
#pragma code_seg(".text$004C4260")
void G16Rating(void *s, float f)
{
    if (f < 33.3f) {
        F00603040(s, 0xea5524eb, 0x4a5fe266, 0);
    } else if (f >= 33.3f && f < 66.6f) {
        F00603040(s, 0xea5524eb, 0x0a5fe260, 0);
    } else {
        F00603040(s, 0xea5524eb, 0xaa5fe249, 0);
    }
}
#pragma code_seg()
