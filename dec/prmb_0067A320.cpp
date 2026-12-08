//@@block 0067A320
struct Str { void* alloc; const char* b; const char* e; };
struct Ch { unsigned char c; };
struct ParseErr { int d[18]; int _pad_prm[5]; };
extern "C" const char* FUN_004426c0(const char*, const char*, const char*, const char*, Str*);
extern "C" const char* FUN_005c6060(const char*, const char*, const char*, const char*, Str**);
extern "C" const char* FUN_0044a4b0(const char*, const char*, Ch, Str**);
extern "C" unsigned FUN_0067a180(ParseErr*, int, const char*);
extern "C" __declspec(noreturn) void __cdecl FUN_009ef84f(void*, void*);
extern "C" const char* DAT_00b479d8;
extern "C" const char* DAT_00b479dc;
extern "C" const char* DAT_00b479e4;
extern "C" const char* DAT_00b479e8;
extern "C" const char* DAT_00b479fc;
extern "C" const char* DAT_00b47a00;
extern "C" const char* DAT_00b47a08;
extern "C" const char* DAT_00b47a3c;
extern "C" const char* DAT_00b47a40;
extern "C" const char* DAT_00b47a50;
extern "C" const char* DAT_00b47a54;
extern "C" const char* DAT_00b479f0;
extern "C" const char* DAT_00b479f4;
extern "C" char DAT_00b024f4[];
#pragma code_seg(".text$0067A320")
int CountArguments(Str* s)
{
    ParseErr err_s2;
    {
        const char* first = s->b;
        const char* last = s->e;
        const char* r;
        const char* b;
        const char* e;
        const char* f;
        const char* l;
        const char* q;
        const char* qend;
        {
            unsigned pos = 0;
            int count = 0;
            unsigned limit, st, idx, q1, q2, n;
            Ch c1, c2, c3, c4, c5, c6;
            n = DAT_00b479dc - DAT_00b479d8;
            const char* a_90 = DAT_00b479d8 + n;
            Str* c_14 = s;
            if (n > (unsigned)(last - first) || (r = FUN_004426c0(first, last, DAT_00b479d8, a_90, c_14)) == last)
            {
                limit = 0xffffffff;
            }
            else
            {
                limit = r - first;
                if (limit == 0)
                {
                    done:
                    return count;
                }
            }
            top:
            e = c_14->e;
            b = c_14->b;
            if (pos > (unsigned)(e - b) || (r = FUN_005c6060(b + pos, e, DAT_00b479e4, DAT_00b479e8, &s)) == e)
            {
                st = 0xffffffff;
            }
            else
            {
                st = r - b;
            }
            if (st < limit)
            {
                ++count;
            }
            else
            {
                goto done;
            }
            l = DAT_00b47a00;
            f = DAT_00b479fc;
            if ((unsigned)(l - f) != 0)
            {
                c1.c = s->b[st];
                r = FUN_0044a4b0(f, l, c1, &s);
                if (r != l)
                {
                    idx = r - f;
                    goto gotidx;
                }
            }
            idx = 0xffffffff;
            gotidx:
            if (idx < limit)
            {
                c2.c = s->b[st];
                c6.c = DAT_00b47a08[idx];
                q2 = st;
                q1 = st;
                do
                {
                    e = s->e;
                    b = s->b;
                    const char* c_216 = *(const char* volatile*)&b;
                    if (q1 + 1 < (unsigned)(e - c_216) && (r = FUN_0044a4b0(c_216 + q1 + 1, e, c6, &s)) != e)
                    {
                        r = r;
                        q1 = r - c_216;
                    }
                    else
                    {
                        q1 = 0xffffffff;
                    }
                    e = s->e;
                    if (q2 + 1 < (unsigned)(e - c_216) && (r = FUN_0044a4b0(c_216 + q2 + 1, e, c2, &s)) != e)
                    {
                        q2 = r - c_216;
                    }
                    else
                    {
                        q2 = 0xffffffff;
                    }
                    if (q1 >= limit)
                    {
                        goto errB;
                    }
                    b = s->b;
                }
                while (q2 < q1);
                pos = q1 + 1;
                next:
                if (pos < limit)
                {
                    goto top;
                }
                return count;
            }
            DAT_00b47a3c = *(const char* volatile*)&DAT_00b47a3c;
            n = DAT_00b47a40 - DAT_00b47a3c;
            qloop:
            e = s->e;
            b = s->b;
            if (st < (unsigned)(e - b))
            {
                const char* p;
                p = st + b;
                if (p != e)
                {
                    qend = DAT_00b47a3c + n;
                    do
                    {
                        q = DAT_00b47a3c;
                        if (q != qend)
                        {
                            do
                            {
                                if (*p == *q)
                                {
                                    goto found;
                                }
                                ++q;
                            }
                            while (q != qend);
                        }
                        ++p;
                    }
                    while (p != e);
                }
                p = e;
                found:
                if (p != e)
                {
                    st = p - b;
                }
            }
            st = 0xffffffff;
            gotst:
            pos = st;
            if (st >= limit)
            {
                goto done;
            }
            l = DAT_00b47a54;
            const char* c_71 = *(const char* volatile*)&f;
            f = DAT_00b47a50;
            if ((unsigned)(l - f) != 0)
            {
                c3.c = s->b[st];
                const char* c_191 = *(const char* volatile*)&l;
                r = FUN_0044a4b0(f, c_191, c3, &s);
                if (r != c_191)
                {
                    idx = r - f;
                    goto gotidx2;
                }
            }
            idx = 0xffffffff;
            gotidx2:
            if (idx < limit)
            {
                goto next;
            }
            l = DAT_00b479f4;
            f = DAT_00b479f0;
            if ((unsigned)(l - f) != 0)
            {
                c4.c = s->b[st];
                r = FUN_0044a4b0(f, l, c4, &s);
                if (r != l)
                {
                    idx = r - f;
                    goto gotidx3;
                }
            }
            idx = 0xffffffff;
            gotidx3:
            if (idx >= limit)
            {
                goto cont;
            }
            e = s->e;
            b = s->b;
            if (st + 1 < (unsigned)(e - b))
            {
                c5.c = b[st];
                const char* c_260 = *(const char* volatile*)&e;
                const char* c_91 = *(const char* volatile*)&r;
                r = FUN_0044a4b0(b + st + 1, c_260, c5, &s);
                if (r != c_260)
                {
                    pos = r - b;
                    goto gotpos;
                }
            }
            cont:
            pos = 0xffffffff;
            gotpos:
            if (pos >= limit)
            {
                goto errQ;
            }
            st = pos + 1;
        }
    }
    goto qloop;
    errQ:
    {
        ParseErr err;
        FUN_0067a180(&err, 5, "Missing end quote");
        {
            ParseErr err_s1;
            FUN_009ef84f(&err_s1, DAT_00b024f4);
        }
    }
    errB:
    {
        {
            ParseErr err;
            FUN_0067a180(&err, 6, "Missing end bracket");
        }
        FUN_009ef84f(&err_s2, DAT_00b024f4);
    }
}
#pragma code_seg()
