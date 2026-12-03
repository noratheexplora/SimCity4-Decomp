#pragma code_seg(".text$007AA860")
void G144_007AA860(float x, float dx, float *first, float *last, double (*f)(double), float norm)
{
    float *p = first;
    float sum = 0.0f;
    for (; p != last; ++p) {
        *p = (float)f(x);
        sum += *p;
        x += dx;
    }
    float k = norm / sum;
    for (; first != last; ++first) *first *= k;
}
#pragma code_seg()
