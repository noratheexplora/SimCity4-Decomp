struct G200_006E3250 {
    char pad[0x170];
    long long cur;
    void Add(int n);
};
#pragma code_seg(".text$006E3250")
void G200_006E3250::Add(int n)
{
    if (n > 0) {
        if (cur + n < cur)
            n = (int)(0x7fffffffffffffffLL - cur);
    } else if (n < 0) {
        if (cur + n > cur)
            n = (int)(-cur);
    }
    cur += n;
}
#pragma code_seg()
