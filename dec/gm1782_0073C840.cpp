struct Tag_73 { Tag_73() {} };
struct P_73 { unsigned a; unsigned b; P_73(unsigned v) : b(0) { a = v; } };
struct E_73 {
    unsigned p;
    void Ctor_00736440(E_73 *self, P_73 v, const Tag_73 &t);
    void Clear();
    E_73(const E_73 &o) { p = 0; Ctor_00736440(this, P_73(o.p), Tag_73()); }
    ~E_73() { Clear(); }
};
E_73 *__cdecl UCopy_73(E_73 *, E_73 *, E_73 *, const Tag_73 &);
E_73 *__cdecl CopyBack_73(E_73 *, E_73 *, E_73 *, const Tag_73 &, int *);
void __cdecl Fill_73(E_73 *, E_73 *, const E_73 &);
E_73 *__cdecl UFillN_73(E_73 *, unsigned int, const E_73 &, const Tag_73 &);
struct Vec_73 {
    E_73 *start; E_73 *finish; E_73 *eos;
    void InsertOverflow(E_73 *pos, const E_73 &x, const Tag_73 &, unsigned int n, bool atend);
    void FillInsert(E_73 *pos, unsigned int n, const E_73 &x);
};
#pragma code_seg(".text$0073C840")
void Vec_73::FillInsert(E_73 *pos, unsigned int n, const E_73 &x)
{
    if (n != 0)
    {
        if ((unsigned int)(eos - finish) >= n)
        {
            E_73 x_copy = x;
            const unsigned int elems_after = finish - pos;
            E_73 *old_finish = finish;
            if (elems_after > n)
            {
                UCopy_73(finish - n, finish, finish, Tag_73());
                finish += n;
                CopyBack_73(pos, old_finish - n, old_finish, Tag_73(), 0);
                Fill_73(pos, pos + n, x_copy);
            }
            else
            {
                UFillN_73(finish, n - elems_after, x_copy, Tag_73());
                finish += n - elems_after;
                UCopy_73(pos, old_finish, finish, Tag_73());
                finish += elems_after;
                Fill_73(pos, old_finish, x_copy);
            }
        }
        else
            InsertOverflow(pos, x, Tag_73(), n, false);
    }
}
#pragma code_seg()
