//@@block 005DB9B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" void* __cdecl memmove(void*, const void*, unsigned int);
struct G14k_Stream { V4 V1 virtual bool GetUint8(unsigned char&); V1 V1 V1 virtual bool GetUint32(unsigned&); };
struct G14k_V8 {
    unsigned char* start; unsigned char* finish; unsigned char* eos;
    void fill_insert(unsigned char* pos, unsigned n, const unsigned char& x);
    __forceinline unsigned char* end() { return finish; }
    static __forceinline unsigned char* copy(unsigned char* first, unsigned char* last, unsigned char* result) {
        if (last == first) return result;
        int k = last - first;
        return (unsigned char*)memmove(result, first, k) + k;
    }
    __forceinline void erase(unsigned char* first, unsigned char* last) { finish = copy(last, finish, first); }
    __forceinline void resize(unsigned n, const unsigned char& x) {
        if (n < (unsigned)(finish - start))
            erase(start + n, end());
        else
            fill_insert(finish, n - (finish - start), x);
    }
};
struct G14k_VV { G14k_V8* start; G14k_V8* finish; G14k_V8* eos; void resize(unsigned n, const G14k_V8& v); };
G14k_Stream& operator>>(G14k_Stream& s, G14k_VV& v);
#pragma code_seg(".text$005DB9B0")
G14k_Stream& operator>>(G14k_Stream& s, G14k_VV& v)
{
    unsigned rows, cols;
    s.GetUint32(rows);
    s.GetUint32(cols);
    if (rows < 1000000 && cols < 1000000)
    {
        G14k_V8 tmp;
        tmp.start = 0;
        tmp.finish = 0;
        tmp.eos = 0;
        v.resize(rows, tmp);
        unsigned i = 0;
        if (i < rows)
        {
            unsigned char z = 0;
            do
            {
                v.start[i].resize(cols, z);
                for (unsigned j = 0; j < cols; ++j)
                {
                    unsigned char c;
                    s.GetUint8(c);
                    v.start[i].start[j] = c;
                }
                ++i;
            }
            while (i < rows);
        }
    }
    return s;
}
#pragma code_seg()
