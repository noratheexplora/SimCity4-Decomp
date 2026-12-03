struct G102C_006D4640 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void* Find(int a, int b, int c);
    void Del(void* p, int f);
    void DeleteConnection(int a, int b, int c);
};
#pragma code_seg(".text$006D4640")
void G102C_006D4640::DeleteConnection(int a, int b, int c) {
    void* p = Find(a, b, c);
    if (p) Del(p, 1);
}
#pragma code_seg()
