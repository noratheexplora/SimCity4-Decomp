//@@block 0058BA40
struct A58 { void C50(void *s); void C180(void *s); void Asg(unsigned a, unsigned b, void *c); };
#pragma code_seg(".text$0058BA40")
char *FUN_0058ba40(char *a, char *b, char *c)
{
    int n = (b - a) / 0x38;
    if (0 < n) {
        char *r = c;
        int k = n;
        do {
            b -= 0x38; r -= 0x38;
            *(unsigned *)r = *(unsigned *)b;
            *(unsigned *)(r + 4) = *(unsigned *)(b + 4);
            ((A58 *)(r + 8))->C50(b + 8);
            ((A58 *)(r + 0x14))->C180(b + 0x14);
            *(unsigned *)(r + 0x20) = *(unsigned *)(b + 0x20);
            *(unsigned *)(r + 0x24) = *(unsigned *)(b + 0x24);
            *(unsigned *)(r + 0x28) = *(unsigned *)(b + 0x28);
            unsigned *s = (unsigned *)(b + 0x2c);
            if ((char *)s != r + 0x2c)
                ((A58 *)(r + 0x2c))->Asg(s[0], s[1], &c);
        } while (--k != 0);
        return r;
    }
    return c;
}
#pragma code_seg()





