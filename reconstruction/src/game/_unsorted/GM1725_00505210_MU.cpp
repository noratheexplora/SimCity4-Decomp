// 00505210: read-or-write one value through a stream interface (slots 37/38)
template<int N> struct G1725Idx2_00505210 {};
template<int N> struct G1725Fill2_00505210 : G1725Fill2_00505210<N-1> { virtual void f(G1725Idx2_00505210<N>) = 0; };
template<> struct G1725Fill2_00505210<0> { virtual void f(G1725Idx2_00505210<0>) = 0; };
struct G1725Strm_505210_00505210 : G1725Fill2_00505210<36> { virtual bool GetV(unsigned int *v) = 0; virtual bool SetV(unsigned int v) = 0; };
#pragma code_seg(".text$00505210")
bool G1725Ser_505210_00505210(unsigned int *v, G1725Strm_505210_00505210 *s, bool read)
{
    if (read)
        return s->GetV(v);
    s->SetV(*v);
    return true;
}
#pragma code_seg()
