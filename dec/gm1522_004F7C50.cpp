//@@block 004F7C50
template <class T> inline const T &Min4F7C50(const T &a, const T &b) { return b < a ? b : a; }
template <class T> inline const T &Max4F7C50(const T &a, const T &b) { return a < b ? b : a; }
struct S4F7C50 {
  float a, b, c;
  bool F(float x);
};
#pragma code_seg(".text$004F7C50")
bool S4F7C50::F(float x)
{
    if (b == a)
        return false;
    float t = x * c;
    const float *p;
    if (c > 0.0f) {
        x = b - a;
        p = &Min4F7C50(x, t);
    } else {
        x = b - a;
        p = &Max4F7C50(x, t);
    }
    a = *p + a;
    return true;
}
#pragma code_seg()

