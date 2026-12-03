struct G53A_005EC9E0 { char pad[0x61]; unsigned char v; bool Set(int x); };
#pragma code_seg(".text$005EC9E0")
bool G53A_005EC9E0::Set(int x) {
    if (x < 0) x = 0;
    else if (x > 3) x = 3;
    v = (unsigned char)x;
    return true;
}
#pragma code_seg()
