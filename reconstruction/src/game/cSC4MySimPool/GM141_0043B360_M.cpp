struct G141E_0043B360 {
    int d[12];
    G141E_0043B360& Assign(const G141E_0043B360&);
};
#pragma code_seg(".text$0043B360")
G141E_0043B360* G141Copy_0043B360(G141E_0043B360* first, G141E_0043B360* last, G141E_0043B360* dest) {
    for (int n = last - first; n > 0; --n) {
        dest->Assign(*first);
        ++first;
        ++dest;
    }
    return dest;
}
#pragma code_seg()
