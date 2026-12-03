#define D1(n) virtual void n();
#define D4(n) D1(n##0) D1(n##1) D1(n##2) D1(n##3)
#define D16(n) D4(n##a) D4(n##b) D4(n##c) D4(n##d)
struct T49C_0049DD10 { int pad[3]; T49C_0049DD10 *f; };
struct O49C_0049DD10 {
    D16(a) D16(b) D1(c0) D1(c1)
    virtual bool S(int a1, int a2, int a3, T49C_0049DD10 *a4);
    char pad[8]; char flag; char pad2[0x27]; T49C_0049DD10 *t;
    bool Run(int a1, int a2, int a3, T49C_0049DD10 *a4);
};
#pragma code_seg(".text$0049DD10")
bool O49C_0049DD10::Run(int a1, int a2, int a3, T49C_0049DD10 *a4)
{
    if (flag) {
        t->f = a4;
        return S(a1, a2, a3, t);
    }
    return false;
}
#pragma code_seg()

