struct FT_00739EC0 { FT_00739EC0() {} };
struct R11_00739EC0 { int a1,a2,a3,a4,a5,a6,a7,a8,a9,a10,a11;
  R11_00739EC0& operator=(const R11_00739EC0& o) { a1=o.a1; a2=o.a2; a3=o.a3; a4=o.a4; a5=o.a5; a6=o.a6; a7=o.a7; a8=o.a8; a9=o.a9; a10=o.a10; a11=o.a11; return *this; } };
struct E30_00739EC0 { int next; R11_00739EC0 r; };
void Construct_736280_00739EC0(E30_00739EC0* p, const E30_00739EC0& v);
struct Vec30_00739EC0 {
    E30_00739EC0* _M_start; E30_00739EC0* _M_finish; E30_00739EC0* _M_eos;
    void _M_insert_overflow(E30_00739EC0* pos, const E30_00739EC0& x, const FT_00739EC0& t, unsigned n, bool atend);
    __forceinline void push_back(const E30_00739EC0& x) {
        if (_M_finish != _M_eos) { Construct_736280_00739EC0(_M_finish, x); ++_M_finish; }
        else _M_insert_overflow(_M_finish, x, FT_00739EC0(), 1, true);
    }
    unsigned size() const { return _M_finish - _M_start; }
    E30_00739EC0& back() { return *(_M_finish - 1); }
    E30_00739EC0& operator[](int i) { return _M_start[i]; }
};
struct Pool739_00739EC0 { Vec30_00739EC0 v; int head; int tail; int Add(const E30_00739EC0& e); };
#pragma code_seg(".text$00739EC0")
int Pool739_00739EC0::Add(const E30_00739EC0& e)
{
    if (head == -1) {
        v.push_back(e);
        v.back().next = -1;
        return v.size() - 1;
    }
    int i = head;
    if (i == tail) { head = -1; tail = -1; }
    else head = v[i].next;
    v[i] = e;
    v[i].next = -1;
    return i;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft returned before setting link to -1 and copied the slot from uninitialised locals
