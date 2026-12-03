void *G133_memmove_00442E90(void *d, const void *s, unsigned n);
struct G133S_00442E90 {
    char *b, *e;
    void Append(unsigned n, char c);
    void Resize(unsigned n, char c);
    void Erase(char *f, char *l) {
        if (f != l) {
            unsigned m = (e - l) + 1;
            if (m) G133_memmove_00442E90(f, l, m);
            e = e + (f - l);
        }
    }
};
#pragma code_seg(".text$00442E90")
void G133S_00442E90::Resize(unsigned n, char c)
{
    if (n <= (unsigned)(e - b)) {
        Erase(b + n, e);
    } else {
        Append(n - (e - b), c);
    }
}
#pragma code_seg()
