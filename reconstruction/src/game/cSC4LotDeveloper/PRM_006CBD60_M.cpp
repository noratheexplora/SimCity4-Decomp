//@@block 006CBD60
struct DIt_6cbd {
    void** cur; void** first; void** last; void*** node;
    __forceinline bool operator==(const DIt_6cbd& o) const { return cur == o.cur; }
    __forceinline void operator++() { ++cur; if (cur == last) { ++node; first = *node; last = first + 32; cur = first; } }
};
struct LD_6cbd {
    char pad[0x64]; DIt_6cbd start; DIt_6cbd finish; char p84[8]; DIt_6cbd it; int mode; unsigned int ma0; unsigned int ma4;
    __forceinline DIt_6cbd end() { return finish; }
    void Light(void*, bool);
    void Tick(unsigned int dt);
};
#pragma code_seg(".text$006CBD60")
void LD_6cbd::Tick(unsigned int dt)
{
    ma4 += dt;
    if (ma4 > 200)
    {
        unsigned int n = ma0;
        ma4 = 0;
        bool b = mode == 2;
        while (n)
        {
            --n;
            if (it == end())
            {
                mode = 0;
                return;
            }
            void** c = it.cur;
            void* x = *c;
            ++c;
            it.cur = c;
            if (c == it.last)
            {
                ++it.node;
                it.first = *it.node;
                it.last = it.first + 32;
                it.cur = it.first;
            }
            Light(x, b);
        }
    }
}
#pragma code_seg()
