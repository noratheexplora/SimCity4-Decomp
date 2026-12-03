struct G141_0044A490 {
    int a; int b;
    G141_0044A490* Set(int v);
};
int __stdcall G141F_00449500(int);
#pragma code_seg(".text$0044A490")
G141_0044A490* G141_0044A490::Set(int v) {
    a = v;
    b = G141F_00449500(v);
    return this;
}
#pragma code_seg()
