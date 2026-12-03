#pragma code_seg(".text$0041D490")
void __stdcall F_0041D490(char *p, int stride, int n, void (__fastcall *f)(char *)) {
    int m = n - 1;
    if (m >= 0) {
        n = m + 1;
        do {
            f(p);
            p += stride;
        } while (--n);
    }
}
#pragma code_seg()
