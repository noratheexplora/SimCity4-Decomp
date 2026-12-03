struct G376m_0052FB80 { int a, b, c, d; void F(int n); G376m_0052FB80 Sub(int n) const; };
#pragma code_seg(".text$0052FB80")
G376m_0052FB80 G376m_0052FB80::Sub(int n) const {
    G376m_0052FB80 t = *this;
    t.F(-n);
    return t;
}
#pragma code_seg()
