//@@block 00462D40
struct E { void* p; int b; int c;
  void FUN_00462f00(const E&);
  E& FUN_00462c10(const E&);
};
void __cdecl FUN_00465eb0(E*, unsigned, const E*);
void __cdecl FUN_0090cf63(void*);
struct VecE { E* first; E* last; E* end;
  void FUN_00462f50(E*, const E*, char*, unsigned, int);
  void Insert(E* pos, unsigned n, const E& val);
};
#pragma code_seg(".text$00462D40")
void VecE::Insert(E* pos, unsigned n, const E& val)
{
    if (n != 0)
    {
        if ((unsigned)(end - last) >= n)
        {
            E x;
            x.FUN_00462f00(val);
            E* old = last;
            unsigned after = (unsigned)(old - pos);
            if (after > n)
            {
                E* d = old;
                E* mid = old - n;
                for (E* s = mid; s != old; ++s, ++d)
                {
                    if (d)
                    {
                        d->FUN_00462f00(*s);
                    }
                }
                E* c_115 = *(E* volatile*)&last;
                last += n;
                E* dl = old;
                E* sl = mid;
                for (int c = (int)(mid - pos); c > 0; --c)
                {
                    --dl;
                    --sl;
                    dl->FUN_00462c10(*sl);
                }
                E* fe = pos + n;
                for (E* p = pos; p != fe; ++p)
                {
                    p->FUN_00462c10(x);
                }
            }
            else
            {
                int a_116 = n - after;
                FUN_00465eb0(old, a_116, &x);
                last += n - after;
                E* d = last;
                for (E* s = pos; s != old; ++s, ++d)
                {
                    E* c_153 = d;
                    if (c_153)
                    {
                        c_153->FUN_00462f00(*s);
                    }
                }
                last += after;
                for (E* p = pos; p != old; ++p)
                {
                    p->FUN_00462c10(x);
                }
            }
            if (x.p)
            {
                FUN_0090cf63(x.p);
            }
        }
        else
        {
            char tag = 0;
            FUN_00462f50(pos, &val, &tag, n, 0);
        }
    }
}
#pragma code_seg()


