struct G102B_00649190 {
    void* GetOwner();
};
#pragma code_seg(".text$00649190")
void* G102B_00649190::GetOwner() {
    char* p = (char*)this;
    char* a = p - 0x120;
    if (a == 0) return 0;
    char* b = p - 0xe4;
    if (b == 0) return 0;
    char* c = *(char**)(b + 4);
    return b + *(int*)(c + 4) + 4;
}
#pragma code_seg()
