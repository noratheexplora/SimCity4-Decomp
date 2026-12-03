//@@block 005FC330
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void __cdecl op_delete19(void*);
struct Lua19 {
    V4 V4 V1 V1 V1 virtual void Pop(int);
    V4 V4 V1 V1 V1 virtual float ToNumber(int);
    V4 V4 V1 virtual void GetGlobal(const char*);
    V4 virtual void GetField(const char*);
    V16 V16 V1 virtual bool IsTable(int);
    V1 virtual bool IsNil(int);
};
struct FV19 { float* b; float* e; float* c; FV19() : b(0), e(0), c(0) {} ~FV19() { op_delete19(b); } };
bool __cdecl ReadTableAsArray19(Lua19*, FV19&, int);
#pragma code_seg(".text$005FC330")
bool __cdecl ReadTableRange(Lua19* L, const char* t, float* out, const char* f)
{
    L->GetGlobal(t);
    L->GetField(f);
    if (L->IsNil(-1)) {
        L->Pop(1);
        return false;
    }
    if (L->IsTable(-1)) {
        FV19 v;
        ReadTableAsArray19(L, v, -1);
        float f0 = v.b[0];
        out[0] = f0;
        if ((unsigned)(v.e - v.b) > 1)
            out[1] = v.b[1];
        else
            out[1] = f0;
    } else {
        float x = L->ToNumber(-1);
        out[0] = x;
        out[1] = x;
    }
    L->Pop(1);
    return true;
}
#pragma code_seg()




