//@@block 00802DB0
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" void* __cdecl memmove(void*, const void*, unsigned int);
void __cdecl operator delete(void*);
struct SM_VecU {
    unsigned long* first; unsigned long* last; unsigned long* end;
    unsigned long* insert(unsigned long* pos, const unsigned long& v);
    struct It { unsigned long* p; __forceinline bool operator==(const It& o) const { return p == o.p; } };
    __forceinline It End() { It r; r.p = last; return r; }
    __forceinline void erase(unsigned long* f, It l) {
        unsigned long* p;
        if (l == End()) p = f;
        else { int n = (char*)last - (char*)l.p; p = (unsigned long*)((char*)memmove(f, l.p, n) + n); }
        last = p;
    }
    __forceinline void clear() { erase(first, End()); }
};
struct SM_VecF {
    float* first; float* last; float* end;
    float* insert(float* pos, const float& v);
};
struct SM_Box { float mn[3]; float mx[3]; };
struct SM_Mesh { char p[0x14]; SM_Box box; };
struct SM_Model { V1 V1 V1 virtual unsigned Count(); virtual SM_Mesh** Get(unsigned i); };
struct SM_Proc {
    int p0; SM_Model* model; char p8[0x30 - 8]; SM_VecU order;
    void SortMeshes(const float* dir);
};
#pragma code_seg(".text$00802DB0")
void SM_Proc::SortMeshes(const float* dir)
{
    if (!model) return;
    SM_VecF depths;
    depths.first = 0; depths.last = 0; depths.end = 0;
    order.clear();
    unsigned long i = 0;
top:
    if (i >= model->Count()) goto done;
    {
        SM_Box* b = &(*model->Get(i))->box;
        float sx = b->mn[0] + b->mx[0];
        float sy = b->mx[1] + b->mn[1];
        float sz = b->mx[2] + b->mn[2];
        float cx = sx * 0.5f;
        float cy = sy * 0.5f;
        float cz = sz * 0.5f;
        float d = cx * dir[0] + cy * dir[1] + cz * dir[2];
        unsigned n = depths.last - depths.first;
        int k;
        for (k = 0; k < n && d < depths.first[k]; ++k) {}
        depths.insert(depths.first + k, d);
        order.insert(order.first + k, i);
    }
    ++i;
    goto top;
done:
    if (depths.first) operator delete(depths.first);
}
#pragma code_seg()



