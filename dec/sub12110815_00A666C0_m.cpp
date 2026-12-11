class cMpegBase {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void Close();
    char pad[0x3d - 4];
    bool m3d;
    bool m3e;
    void Reset();
    int DoA(int, int);
    int DoB(int, int);
    int Command(int cmd, int a, int b);
};
// @place 00A666C0 ?Command@cMpegBase@@QAEHHHH@Z
int cMpegBase::Command(int cmd, int a, int b)
{
    if (cmd == 6) {
        if (m3d) { Close(); m3d = false; }
        if (m3e) Reset();
        return DoA(a, b);
    }
    if (cmd == 3) {
        if (m3d) { Close(); m3d = false; }
        if (m3e) Reset();
        return DoB(a, b);
    }
    return 1;
}
// submitted: m1-a; model opus
