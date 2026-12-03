struct G82_00464130 {
    float *s, *e, *c;
    void Erase(float *a, float *b);
    void Fill(float *p, unsigned n, const float &v);
    void Resize(unsigned n, const float &v);
};
#pragma code_seg(".text$00464130")
void G82_00464130::Resize(unsigned n, const float &v)
{
    if (n < (unsigned)(e - s))
        Erase(s + n, e);
    else
        Fill(e, n - (e - s), v);
}
#pragma code_seg()
