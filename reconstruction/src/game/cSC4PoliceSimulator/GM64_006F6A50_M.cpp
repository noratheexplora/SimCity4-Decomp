struct G64_006F6A50B_006F6A50 { unsigned U_6DFC70(int a, void *b); };
struct G64_006F6A50 { int pad; char p[0x78]; bool F(int a); };
#pragma code_seg(".text$006F6A50")
bool G64_006F6A50::F(int a)
{
    return ((G64_006F6A50B_006F6A50*)((char*)this - 4))->U_6DFC70(a, (char*)this + 0x7c) > 0;
}
#pragma code_seg()
