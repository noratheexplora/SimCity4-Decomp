//@@block 0047D790
struct G269Sub_0047D790 { void Asg_00462c10(const void*); };
#pragma code_seg(".text$0047D790")
char* F0047D790(char* p1, char* p2, char* p3)
{
    int iVar1 = (p2 - p1) / 0x34;
    if (0 < iVar1)
    {
        int *q4 = (int*)(p3 + 8);
        int *q3 = (int*)(p2 + 8);
        char *r = p3;
        p3 = (char*)iVar1;
        do
        {
            char t;
            p2 -= 0x34;
            r -= 0x34;
            *r = *p2;
            *((char*)q4 - 0x3b) = *((char*)q3 - 0x3b);
            q3 -= 13;
            q4 -= 13;
            t = *((char*)q3 - 6);
            *((char*)q4 - 6) = t;
            *((char*)q4 - 5) = *((char*)q3 - 5);
            q4[-1] = q3[-1];
            q4[0] = q3[0];
            q4[1]=q3[1];
            q4[2]=q3[2];
            q4[3]=q3[3];
            q4[4]=q3[4];
            q4[5]=q3[5];
            q4[6]=q3[6];
            q4[7]=q3[7];
            ((G269Sub_0047D790*)(q4+8))->Asg_00462c10(q3+8);
            p3 = p3 - 1;
        }
        while (p3 != 0);
        return r;
    }
    return p3;
}
#pragma code_seg()



