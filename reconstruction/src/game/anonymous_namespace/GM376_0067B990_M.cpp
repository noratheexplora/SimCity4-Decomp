double __cdecl F376r(char **p);
int __cdecl I376r(int c);
double __cdecl FL376r(double);
#pragma code_seg(".text$0067B990")
double __cdecl T376r(char **p)
{
    double v = F376r(p);
    for (;;) {
        while (I376r(**p))
            ++*p;
        switch (**p) {
        case '%': {
            ++*p;
            double f = F376r(p);
            v = v - FL376r(v / f) * f;
            break; }
        case '*':
            ++*p;
            v = F376r(p) * v;
            break;
        case '/':
            ++*p;
            v = v / F376r(p);
            break;
        default:
            return v;
        }
    }
}
#pragma code_seg()
