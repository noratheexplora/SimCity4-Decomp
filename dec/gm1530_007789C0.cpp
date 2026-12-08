//@@block 007789C0
void* __cdecl mm_9eeb70(void* d, const void* s, unsigned n);
void* __cdecl op_new_90cf54(unsigned n);
void __cdecl op_del_90cf63(void* p);
__forceinline const unsigned& max77(unsigned a, const unsigned& b) { return a < b ? b : a; }
__forceinline char* cpy77(const char* f, const char* l, char* r) { for (int n = l - f; n > 0; --n) { *r = *f; ++r; ++f; } return r; }
struct S77 { char* b; char* e; char* c; char* insert(char* pos, char ch); };
#pragma code_seg(".text$007789C0")
char* S77::insert(char* pos, char ch)
{
    if (e + 1 < c)
    {
        e[1] = 0;
        {
            char* c_282 = e;
            long n = c_282 - (*(char* volatile*)&pos);
            if (n)
            {
                mm_9eeb70((*(char* volatile*)&pos) + 1, (*(char* volatile*)&pos), n);
            }
        }
        *pos = ch;
        char* c_281 = e;
        ++e;
        return pos;
    }
    unsigned old = e - b;
    unsigned one = 1;
    old = old + max77(old, one) + 1;
    char* nb = old ? (char*)op_new_90cf54(old) : 0;
    {
        char* d = cpy77(b, (*(char* volatile*)&pos), nb);
        if (d)
        {
            *d = ch;
        }
        {
            char* f = cpy77((*(char* volatile*)&pos), e, (d + 1));
            const char* c_190 = f;
            *f = 0;
            if (b)
            {
                op_del_90cf63(b);
            }
            e = f;
        }
        char* c_57 = c;
        return d;
        char* c_138 = *(char* volatile*)&b;
        b = nb;
        c = nb + old;
    }
}
#pragma code_seg()




