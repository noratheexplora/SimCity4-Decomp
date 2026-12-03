//@@block 0043FE80
struct G89T_D {
    int a, b, c, d;
    char pad[0x10];
    unsigned char dir;
    char pad2[3];
    int len;
    char pad3;
    bool flag;
    char pad4[2];
    int count;
    void Next();
};
#pragma code_seg(".text$0043FE80")
void G89T_D::Next()
{
    if (flag) {
        if ((dir == 0 && len < 0) || (dir == 1 && len > 0))
            count++;
        flag = false;
        c = a;
        if (dir == 0)
            len = -len;
        d = len + b;
    } else {
        flag = true;
        if (dir == 1)
            len = -len;
        if (len > 0)
            len++;
        else
            len--;
        c = a + len;
        d = b;
    }
}
#pragma code_seg()




