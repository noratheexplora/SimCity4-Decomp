//@@block 0082E8A0
extern "C" void* __cdecl memmove(void*, const void*, unsigned int);
extern "C" double __cdecl floor(double);
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
__forceinline void* CopyTriv_82E8A0_0082E8A0(const void* first, const void* last, void* result)
{
    return (last == first) ? result
        : (char*)memmove(result, first, (const char*)last - (const char*)first) + ((const char*)last - (const char*)first);
}
struct R28_82E8A0_0082E8A0 { V16 V4 V1 V1 virtual void Draw(unsigned int* p, unsigned int n); };
struct UVec_82E8A0_0082E8A0 {
    unsigned int* b; unsigned int* e; unsigned int* c;
    __forceinline void erase(unsigned int* first, unsigned int* last) { e = (unsigned int*)CopyTriv_82E8A0_0082E8A0(last, e, first); }
    __forceinline void clear() { erase(b, e); }
    bool empty() const { return b == e; }
    unsigned size() const { return e - b; }
    unsigned int *begin() { return b; }
};
struct TS_0082E8A0_0082E8A0 {
    char pad0[0x28];
    R28_82E8A0_0082E8A0* r;
    char pad2c[0xb8 - 0x2c];
    UVec_82E8A0_0082E8A0 v;
    void RasterizeLineFixedPt_0082E8A0(int x0, int y0, int x1, int y1);
    void RasterizeLine(float* p, int count);
};
#pragma code_seg(".text$0082E8A0")
void TS_0082E8A0_0082E8A0::RasterizeLine(float* p, int count)
{
    int n = count >> 1;
    v.clear();
    for (int i = 0; i < n; i++)
    {
        int x0 = (int)floor(p[0] * 256.0 + 0.5);
        double a_28 = p[1] * 256.0 + 0.5;
        int y0 = (int)floor(a_28);
        int x1 = (int)floor(p[2] * 256.0 + 0.5);
        int y1 = (int)floor(p[3] * 256.0 + 0.5);
        p += 4;
        RasterizeLineFixedPt_0082E8A0(x0, y0, x1, y1);
    }
    if (!v.empty())
        r->Draw(v.begin(), v.size() >> 1);
}
#pragma code_seg()
