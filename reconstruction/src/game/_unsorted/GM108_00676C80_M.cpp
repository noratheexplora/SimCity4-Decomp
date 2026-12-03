struct G108C_00676C80 {
    int pad;
    void **finish, **eos;
    void Overflow(void **pos, void *const &x, const char &tag, unsigned n, bool atEnd);
    void PushBack(void *const &x);
};
#pragma code_seg(".text$00676C80")
void G108C_00676C80::PushBack(void *const &x)
{
    if (finish != eos) {
        if (finish) *finish = x;
        ++finish;
    } else {
        char tag = 0;
        Overflow(finish, x, tag, 1, true);
    }
}
#pragma code_seg()
