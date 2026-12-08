int __stdcall WSAAsyncSelect_00823f2a(int s, int h, unsigned m, int e);
int __stdcall WSAGetLastError_00823efa();
long long __cdecl Conv_0081fed0(int e);
struct G112_008203A0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual bool Ok();
    virtual void Cb();
    int a4, s8;
    char pad[0x44 - 0xc];
    int e44, e48;
    char pad2[0x54 - 0x4c];
    int f54;
    int *f58;
    bool Start(int flag);
};
#pragma code_seg(".text$008203A0")
bool G112_008203A0::Start(int flag)
{
    if (Ok()) {
        f54 = flag;
        if (WSAAsyncSelect_00823f2a(s8, *f58, 0x52d, flag) != 0) {
            int e = WSAGetLastError_00823efa();
            long long r = Conv_0081fed0(e);
            *(long long *)&e44 = r;
            return false;
        }
        if (flag == 0)
            Cb();
        return true;
    }
    return false;
}
#pragma code_seg()
