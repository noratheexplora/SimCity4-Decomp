//@@block 005516C0
template <class T> struct W_prmw_005516C0 { T v; W_prmw_005516C0() {} W_prmw_005516C0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_005516C0 &operator=(T x) { v = x; return *this; } };
struct G149Ref_005516C0_005516C0 { virtual void v0_005516C0(); virtual void v1_005516C0(); virtual void Release(); };
struct G149E_005516C0_005516C0 { W_prmw_005516C0<int> a; G149Ref_005516C0_005516C0* p; int pad[5]; };
void __cdecl G149Mv_0054db50_005516C0(G149E_005516C0_005516C0* f, G149E_005516C0_005516C0* l, G149E_005516C0_005516C0* d, G149Ref_005516C0_005516C0** t, int z);
struct G149Mgr_005516C0_005516C0 {
    char pad[0xaa6];
    G149E_005516C0_005516C0 *begin, *end;
    void After_0050c7e0_005516C0(G149Ref_005516C0_005516C0* p);
    void Remove(G149Ref_005516C0_005516C0* p);
};
#pragma code_seg(".text$005516C0")
void G149Mgr_005516C0_005516C0::Remove(G149Ref_005516C0_005516C0* q)
{
    q = (G149Ref_005516C0_005516C0*)(q);
    if (0 != q)
    {
        G149Ref_005516C0_005516C0 *p;
        {
            G149E_005516C0_005516C0 *it;
            it = begin;
            if (it != end)
            {
                do
                {
                    G149Ref_005516C0_005516C0* c_457 = it->p;
                    if ((c_457) == q)
                    {
                        it->p->Release();
                        G149E_005516C0_005516C0* c_438 = it;
                        if (c_438 + 1 != end)
                        {
                            G149Mv_0054db50_005516C0(it + 1, end, it, &p, 0);
                        }
                        --end;
                    }
                    else
                    {
                        ++it;
                    }
                }
                while (it != end);
            }
            p = q;
        }
    }
    After_0050c7e0_005516C0(q);
}
#pragma code_seg()
