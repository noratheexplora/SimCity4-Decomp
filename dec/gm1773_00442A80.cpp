//@@block 00442A80
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
void __cdecl FUN_009dd1d0(const char*);
struct Str15 {
	char* start; char* finish; char* eos;
	void reserve(unsigned);
	Str15& append(unsigned n, char c);
};
template <class T> static __forceinline const T& Max15(const T& a, const T& b) { return a < b ? b : a; }
#pragma code_seg(".text$00442A80")
Str15& Str15::append(unsigned n, char c)
{
    if (n > 0xfffffffeu || (unsigned)(finish - start) > 0xfffffffeu - n)
    {
        FUN_009dd1d0("basic_string");
    }
    unsigned sz = finish - start;
    if (sz + n > (unsigned)(eos - start) - 1)
    {
        reserve(sz + Max15(sz, n));
    }
    if (n > 0)
    {
        if (n - 1 > 0)
        {
            char* c_3 = *(char* volatile*)&finish;
            memset(c_3 + 1, (unsigned char)c, n - 1);
        }
        finish[n] = 0;
        *finish = c;
        finish += n;
    }
    return *this;
}
#pragma code_seg()
