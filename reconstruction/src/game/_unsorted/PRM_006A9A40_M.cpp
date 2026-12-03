struct T405k { void G(); };
struct S405k { char pad[0x48]; __int64 v; char pad2[0x10]; T405k *t; void F(__int64 d); };
#pragma code_seg(".text$006A9A40")
void S405k::F(__int64 d)
{
    __int64 c_86 = d;
    if (c_86 < 0)
    {
        c_86 = 0;
    }
    v = c_86;
    T405k * c_24 = *(T405k * volatile*)&t;
    c_24->G();
}
#pragma code_seg()
