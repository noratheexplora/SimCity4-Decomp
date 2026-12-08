//@@block 00461310
struct E { char* b; char* e; char* c;
    E* FUN_00459e80(const E*);
    E* FUN_00461210(const E*);
};
E* FUN_004614d0(E*, int, const E*);
void FUN_0090cf63(void*);
struct VE {
    E* a; E* e; E* c;
    bool FUN_00461500(E*, const E*, char*, unsigned, int);
    void FUN_00461310(E* pos, unsigned n, const E* x);
};
#pragma code_seg(".text$00461310")
void VE::FUN_00461310(E* pos, unsigned n, const E* x)
{
    E *fe;
    if (n != 0)
    {
        if ((unsigned)(c - e) >= n)
        {
            E tmp;
            E c_58;
            c_58 = tmp;
            tmp.FUN_00459e80(x);
            unsigned after = e - pos;
            E* oldend = e;
            if (after > n)
            {
                E* d = oldend;
                E* mid = oldend - n;
                E* c_49 = mid;
                for (E* s = c_49; s != oldend; s++, ++d)
                {
                    if (d != 0)
                    {
                        d->FUN_00459e80(s);
                    }
                }
                e += n;
                int cnt = c_49 - pos;
                {
                    if (0 < cnt)
                    {
                        E* q = oldend;
                        {
                            int k_52 = cnt;
                            do
                            {
                                --q;
                                q->FUN_00461210((E*)((char*)q + ((char*)c_49 - (char*)oldend)));
                            }
                            while (--k_52);
                        }
                    }
                    fe = n + pos;
                    E* p = pos;
                    if (p != fe)
                    {
                        do
                        {
                            p->FUN_00461210(&tmp);
                            ++p;
                        }
                        while (p != fe);
                    }
                }
            }
            else
            {
                FUN_004614d0(oldend, n - after, &tmp);
                e += n - after;
                E* d = e;
                for (E* s = pos; s != oldend; ++s, ++d)
                {
                    if (d != 0)
                    {
                        d->FUN_00459e80(s);
                    }
                }
                e += after;
                for (E* p = pos; p != oldend; p++)
                {
                    p->FUN_00461210(&tmp);
                }
            }
            if (tmp.b != 0)
            {
                FUN_0090cf63(tmp.b);
                return;
            }
        }
        else
        {
            char dummy = 0;
            FUN_00461500(pos, x, &dummy, n, 0);
        }
    }
}
#pragma code_seg()

// submitted: wave25-b; model claude-opus-5-5
// fixes-bug: best draft fills [pos, fe) with fe read uninitialised and only assigns fe = pos+n afterwards; asm computes ebx = pos + n*12 before the fill loop
// improves: 00461310
