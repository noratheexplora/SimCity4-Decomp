template<int N> struct Idx_00550090 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_00550090<N>) = 0; };
template<> struct Fill<0> { virtual void f(Idx_00550090<0>) = 0; };
struct N70_00550090_00550090 { int a; int type; };
struct V70_00550090 { N70_00550090_00550090 **b, **e; bool empty() const { return b == e; } N70_00550090_00550090 *&back() { return *(e - 1); } };
struct C70_00550090_00550090 : Fill<162> { virtual bool V163_00550090(int); virtual bool V164_00550090(int);
  char p[0xb4-4]; V70_00550090 v; bool M(int a); bool B_00508AA0_00550090(int a); };
#pragma code_seg(".text$00550090")
bool C70_00550090_00550090::M(int a)
{
    if (!v.empty()) {
        switch (v.back()->type) {
        case 0xd: return V163_00550090(a);
        case 0x1e: return V164_00550090(a);
        }
    }
    return B_00508AA0_00550090(a);
}
#pragma code_seg()
