//@@block 00819290
extern "C" void* __cdecl memmove(void*, const void*, unsigned);
struct Str286 {
    char* b; char* e; char* c;
    int Erase(unsigned pos, unsigned n);
    short Grow(unsigned n);
    void Assign(char* b, char* e, void* tag);
};
void __stdcall Xlen286_9dd0a0(const char* s);
#define TRIM286(B,E) \
    if ((E) - (B) != 0) { \
        do { \
            char* f = (B); \
            char c0 = *f; \
            if (c0 != ' ' && c0 != '\t') break; \
            char* e0 = (E); \
            unsigned sz = e0 - f; \
            unsigned one = 1; \
            const unsigned* r = &sz; \
            if (!(sz < 1)) r = &one; \
            char* l = f + *r; \
            if (f != l) { \
                unsigned n = (e0 - l) + 1; \
                if (n != 0) memmove(f, l, n); \
                (E) = (E) + (f - l); \
            } \
        } while ((E) - (B) != 0); \
    } \
    if ((E) - (B) != 0) { \
        do { \
            char* e1 = (E); \
            char ch1 = e1[-1]; \
            if (ch1 != ' ' && ch1 != '\t') break; \
            unsigned sz = e1 - (B); \
            unsigned pos = sz - 1; \
            unsigned one = 1; \
            if (pos > sz) Xlen286_9dd0a0("basic_string"); \
            char* e2 = (E); \
            char* bb = (B); \
            unsigned rest = (e2 - bb) - pos; \
            const unsigned* r = &rest; \
            if (!(rest < 1)) r = &one; \
            char* l = *r + bb + pos; \
            char* f = pos + bb; \
            if (f != l) { \
                unsigned n = (e2 - l) + 1; \
                if (n != 0) memmove(f, l, n); \
                (E) = (E) + (f - l); \
            } \
        } while ((E) - (B) != 0); \
    }
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00819290")
unsigned __cdecl Tok286(Str286* src, Str286* out, unsigned maxn, char quote, char delim, char trim)
{
    unsigned cnt = 0;
    if (maxn != 0)
    {
        char* p = src->b;
        char* end = src->e;
        char* lim = end;
        char inq = 0;
        {
            Str286* o = out;
            unsigned i = maxn;
            if (i > 0)
            {
                do
                {
                    o->Erase(0, (unsigned)-1);
                    o++;
                    i--;
                }
                while (i != 0);
            }
        }
        if (p < end)
        {
            do
            {
                char ch = *(*(char* volatile*)&p);
                if (ch != '"' || quote == 0)
                {
                    if (ch == delim && inq == 0)
                    {
                        if (trim != 0)
                        {
                            TRIM286(out[cnt].b, out[cnt].e)
                        }
                        if (quote != 0)
                        {
                            char* f = out[cnt].b;
                            unsigned n = out[cnt].e - f;
                            Str286* q = &out[cnt];
                            if (n >= 2 && *f == '"')
                            {
                                if ('"' == f[n - 1])
                                {
                                    q->Erase(0, 1);
                                    q->Erase(n - 2, 1);
                                }
                            }
                        }
                        cnt++;
                        if (cnt >= maxn)
                        {
                            goto done;
                        }
                    }
                    else
                    {
                        char* e = out[cnt].e;
                        if (e + 1 == out[cnt].c)
                        {
                            unsigned one = 1;
                            unsigned sz = e - out[cnt].b;
                            const unsigned* r = &one;
                            if (!(sz < 1))
                            {
                                r = &sz;
                            }
                            out[cnt].Grow(*r + sz);
                        }
                        *W_addr(out[cnt].e[1]) = 0;
                        *out[cnt].e = ch;
                        out[cnt].e++;
                    }
                }
                else
                {
                    inq = inq == 0;
                }
                p++;
            }
            while (p < lim);
            {
                Str286* s = out + cnt;
                char* c_122 = s->e;
                char* c_479 = *(char* volatile*)&c_122;
                if (c_479 - s->b != 0)
                {
                    if (trim != 0)
                    {
                        char* c_1046 = c_122;
                        TRIM286(s->b, c_1046)
                    }
                    cnt++;
                }
            }
            done:
            if (cnt != 0)
            {
                return cnt;
            }
        }
        if (src->e - src->b != 0)
        {
            if (src != out)
            {
                char* a_197 = src->e;
                out->Assign(src->b, a_197, &maxn);
            }
            if (trim != 0)
            {
                char* f = out->b;
                if (out->e - f != 0)
                {
                    do
                    {
                        char c1 = *f;
                        if (c1 != ' ' && c1 != '\t')
                        {
                            break;
                        }
                        out->Erase(0, 1);
                        f = out->b;
                    }
                    while (out->e - f != 0);
                }
                char* e = out->e;
                unsigned sz = e - out->b;
                if (sz != 0)
                {
                    do
                    {
                        {
                            if (e[-1] != ' ' && e[-1] != '\t')
                            {
                                break;
                            }
                        }
                        out->Erase(sz - 1, 1);
                        e = out->e;
                        char* c_198 = *(char* volatile*)&e;
                        sz = c_198 - out->b;
                    }
                    while (sz != 0);
                }
            }
        }
        return cnt;
    }
    else
    {
        return cnt;
    }
}
#pragma code_seg()
