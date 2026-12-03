struct N_0065ECA0 { N_0065ECA0* next; unsigned key; char pad[0x18]; unsigned flags; };
struct V_0065ECA0 { N_0065ECA0** b; N_0065ECA0** e; unsigned size() const { return e - b; } N_0065ECA0*& at(unsigned i) { return b[i]; } };
struct It_0065ECA0 { N_0065ECA0* c; N_0065ECA0* get() const { return c; } };
struct T_0065ECA0 {
  char pad[0x2c]; V_0065ECA0 bk;
  unsigned bn(unsigned k) const { return k % bk.size(); }
  It_0065ECA0 find(unsigned k) { N_0065ECA0* n = bk.at(bn(k)); for (; n; n = n->next) if (n->key == k) { It_0065ECA0 r; r.c = n; return r; } It_0065ECA0 r0; r0.c = 0; return r0; }
  bool Set(unsigned k, unsigned f);
};
#pragma code_seg(".text$0065ECA0")
bool T_0065ECA0::Set(unsigned k, unsigned f)
{
    N_0065ECA0* n = bk.at(bn(k));
    while (n)
    {
        if (n->key == k)
        {
            break;
        }
        N_0065ECA0* c_122 = n->next;
        n = c_122;
    }
    N_0065ECA0* c_123 = n;
    if (c_123 == 0)
    {
        return false;
    }
    else
    {
        c_123->flags |= f;
        return true;
    }
}
#pragma code_seg()
