typedef unsigned int u32;
struct G43A { virtual void v0(); virtual void v1(); bool QI(u32 id, void **out); };
#pragma code_seg(".text$004E8350")
bool G43A::QI(u32 id, void **out)
{
    switch (id) {
    case 1:
    case 0x46A80026:
        *out = this;
        v1();
        return true;
    }
    return false;
}
#pragma code_seg()
