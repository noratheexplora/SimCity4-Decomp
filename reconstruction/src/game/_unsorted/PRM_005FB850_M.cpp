//@@block 005FB850
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct LuaB850 {
    V1 V1 virtual void Release();
    V1 V1 V1 virtual int GetTop();
    V1 virtual void PushValue(int);
    V1 V1 virtual void Pop(int);
    V4 V4 V4 virtual const char* ToString(int);
    V4 V4 V4 virtual void GetGlobal(const char*);
    V4 V4 V4 V1 V1 virtual void Call(int, int);
    V4 V4 V4 virtual void Error(const char*);
};
struct QIfB850 { virtual bool QI(unsigned, void**); };
struct lua_StateB850;
#pragma code_seg(".text$005FB850")
int Fn_005fb850(lua_StateB850* L)
{
    LuaB850* l = 0;
    QIfB850* c_1 = *(QIfB850* volatile*)&(*(QIfB850**)((char*)L - 4));
    if (c_1)
    {
        c_1->QI(0xea10c4a2, (void**)&l);
    }
    int n = l->GetTop();
    l->GetGlobal("tostring");
    for (int i = 1; i <= n; i++)
    {
        l->PushValue(-1);
        l->PushValue(i);
        l->Call(1, 1);
        if (!l->ToString(-1))
        {
            l->Error("`tostring' must return a string to `print'");
        }
        l->Pop(1);
    }
    if (l)
    {
        l->Release();
    }
    return 0;
}
#pragma code_seg()
