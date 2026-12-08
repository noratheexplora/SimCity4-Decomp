//@@block 005EA280
#include <vector>
struct __declspec(novtable) A5EA { virtual void a0(); };
struct B5EA { virtual void b0(); int f; B5EA() { f = 0; } };
struct C5EA : A5EA, B5EA {
    std::vector<unsigned long> v;
    C5EA(unsigned long x);
    virtual void a0(); virtual void b0();
};
#pragma code_seg(".text$005EA280")
C5EA::C5EA(unsigned long x) {
    if (x != 0) v.push_back(x);
}
#pragma code_seg()
#pragma code_seg()










