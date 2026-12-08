//@@block 00463350
extern "C" void* __cdecl memmove(void*, const void*, unsigned int);
struct G7P { int a, b; };
void G7_UCopy(G7P* f, G7P* l, G7P* d, char* tag);
void G7_UFill(G7P* d, unsigned n, const G7P* v);
struct G7Vec {
    G7P* first; G7P* last; G7P* end;
    void Grow(G7P* pos, const G7P* x, char* d, unsigned n, int z);
    void Insert(G7P* pos, unsigned n, const G7P* x);
};
#pragma code_seg(".text$00463350")
void G7Vec::Insert(G7P* pos, unsigned n, const G7P* x)
{
    if (0 != n)
    {
        if ((unsigned)(end - last) >= n)
        {
            G7P v = *x;
            unsigned after = last - pos;
            G7P* old = last;
            if (after > n)
            {
                char d = 0;
                char* a_58 = &d;
                G7_UCopy(old - n, old, old, a_58);
                last += n;
                int bytes = (char*)(old - n) - (char*)pos;
                if (bytes > 0)
                {
                    memmove((char*)old - bytes, pos, bytes);
                }
                for (G7P* e = pos + n; pos != e; ++pos)
                {
                    *pos = v;
                }
            }
            else
            {
                G7_UFill(old, n - after, &v);
                last += n - after;
                char d;
                G7_UCopy(pos, old, last, &d);
                for (G7P* p = pos; p != old; ++p)
                {
                    *p = v;
                }
                last += after;
                d = 0;
            }
        }
        else
        {
            char d = 0;
            Grow(pos, x, &d, n, 0);
        }
    }
}
#pragma code_seg()
