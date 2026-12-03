//@@block 0051C8B0
struct E_51c { int a; float f; int b; unsigned int k; };
__forceinline bool Lt_51c(const E_51c& x, const E_51c& y) { return x.f < y.f || x.k > y.k; }
#pragma code_seg(".text$0051C8B0")
const E_51c& FUN_0051c8b0(const E_51c& a, const E_51c& b, const E_51c& c)
{
    if (Lt_51c(a, b)) {
        if (Lt_51c(b, c)) return b;
        else if (Lt_51c(a, c)) return c;
        else return a;
    }
    else if (Lt_51c(a, c)) return a;
    else if (Lt_51c(b, c)) return c;
    else return b;
}
#pragma code_seg()




