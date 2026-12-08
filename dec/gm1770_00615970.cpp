// NM 00615970 vector<sLuaReg>::operator=: 1 line left (2nd __copy tag at frame slot 0x14 vs x param slot 0x1c); was 13
// std::vector<sLuaReg>::operator= (game STLport keeps _M_allocate_and_copy / deallocate out of line)
struct E615 { int a, b, c; };
struct RAI615 { RAI615() {} };

struct FT615 { FT615() {} };
E615 *FUN_006143e0(const E615 *f, const E615 *l, E615 *r, const RAI615 &, int *);
E615 *FUN_00623fa0(const E615 *f, const E615 *l, E615 *r, const FT615 &);
struct EOS615 { E615 *data; void FUN_00614380(E615 *p, unsigned n); };
struct V615 {
    E615 *start; E615 *finish; EOS615 eos;
    unsigned size() const { return finish - start; }
    unsigned capacity() const { return eos.data - start; }
    E615 *FUN_00614df0(unsigned n, const E615 *f, const E615 *l);
    V615 &operator=(const V615 &x);
};
#pragma code_seg(".text$00615970")
V615 &V615::operator=(const V615 &x)
{
    if (&x != this)
    {
        const unsigned xlen = x.size();
        if (xlen > capacity())
        {
            E615 *tmp = FUN_00614df0(xlen, x.start, x.finish);
            eos.FUN_00614380(start, eos.data - start);
            start = tmp;
            eos.data = start + xlen;
        }
        else if (size() >= xlen)
        {
            FUN_006143e0(x.start, x.finish, start, RAI615(), 0);
        }
        else
        {
            RAI615 t;
            FUN_006143e0(x.start, x.start + size(), start, t, 0);
            FUN_00623fa0(x.start + size(), x.finish, finish, FT615());
        }
        finish = start + xlen;
    }
    return *this;
}
#pragma code_seg()
