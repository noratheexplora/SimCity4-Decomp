struct G145E_0073BA10 {
    int a, b;
    void Set(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, float a12, int a13, int a14);
};
struct G145A_0073BA10 {
    G145E_0073BA10 *e;
    void Init(int n);
};
struct G145_0073BA10 {
    char pad[0x24];
    G145A_0073BA10 arr;
    char pad2[0x38 - 0x28];
    unsigned char b38, b39, b3a, b3b, b3c, b3d, b3e, b3f;
    char pad3[0x44 - 0x40];
    unsigned char b44, b45, b46, b47, b48, b49, b4a, b4b;
    char pad4[0x50 - 0x4c];
    unsigned char b50, b51, b52, b53, b54, b55;
    void InitDrawStates();
};
#pragma code_seg(".text$0073BA10")
void G145_0073BA10::InitDrawStates()
{
    arr.Init(5);
    arr.e[0].Set(1, 0, 1, 0, 1, 1, 0, 3, 4, 5, -1, -1.0f, 1, -1);
    arr.e[1].Set(1, 0, 1, 0, 1, 1, 0, 3, 4, 1, -1, -1.0f, 1, -1);
    arr.e[2].Set(1, 0, 1, 0, 1, 1, 0, 3, 0, 2, -1, -1.0f, 1, -1);
    arr.e[3].Set(1, 0, 1, 0, 1, 1, 0, 4, 4, 5, -1, -1.0f, 1, -1);
    arr.e[4].Set(1, 1, 1, 1, 1, 1, 0, 1, 4, 5, 4, 0.5f, -1, -1);
    b38 = 0;
    b3d = 0;
    b44 = 0;
    b49 = 0;
    b50 = 0;
    b51 = 0;
    b54 = 0;
    b55 = 0;
    b39 = 2;
    b3c = 1;
    b3e = 2;
    b45 = 1;
    b48 = 1;
    b4a = 1;
}
#pragma code_seg()
