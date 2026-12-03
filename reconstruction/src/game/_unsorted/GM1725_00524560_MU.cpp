// 00524560: read-or-write one uint through a stream interface
template<int N> struct G1725Idx_00524560 {};
template<int N> struct G1725Fill_00524560 : G1725Fill_00524560<N-1> { virtual void f(G1725Idx_00524560<N>) = 0; };
template<> struct G1725Fill_00524560<0> { virtual void f(G1725Idx_00524560<0>) = 0; };
struct G1725Strm_524560_00524560 : G1725Fill_00524560<24> { virtual bool GetUint32(unsigned int *v) = 0; virtual bool SetUint32(unsigned int v) = 0; };
#pragma code_seg(".text$00524560")
bool G1725Ser_524560_00524560(unsigned int *v, G1725Strm_524560_00524560 *s, bool read)
{
    if (read)
        return s->GetUint32(v);
    s->SetUint32(*v);
    return true;
}
#pragma code_seg()
