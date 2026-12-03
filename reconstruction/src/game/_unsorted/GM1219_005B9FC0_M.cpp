//@@block 005B9FC0
extern "C" void *__cdecl malloc(unsigned int);
struct Pool_FC0 { virtual unsigned *Alloc(); };
struct Alloc_FC0 { char pad[0x6c]; Pool_FC0 *pools[9]; unsigned *Allocate(unsigned n); };
#pragma code_seg(".text$005B9FC0")
unsigned *Alloc_FC0::Allocate(unsigned n)
{
    unsigned size = n + 4;
    unsigned i = 0;
    unsigned cap = 8;
    do {
        if (size <= cap) {
            unsigned *p = pools[i]->Alloc();
            *p = i << 24 | size;
            return p + 1;
        }
        i++;
        cap += cap;
    } while (i < 9);
    unsigned *p = (unsigned *)malloc(size);
    *p = size | 0x80000000;
    return p + 1;
}
#pragma code_seg()

