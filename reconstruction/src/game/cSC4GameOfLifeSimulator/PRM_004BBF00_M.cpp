struct G291G_004BBF00 { char pad[4]; int mode; int w; char pad2[4]; char *a; char *b;
  char Set_004BBF00(int x, int y); };
#pragma code_seg(".text$004BBF00")
char G291G_004BBF00::Set_004BBF00(int x, int y)
{
    int i = w * y + x;
    char *pb = b + i;
    char *pa = a + i;
    if (mode == 0)
    {
        *pa = 1;
        if (*pb == 0)
        {
            *pb = 2;
            return 1;
        }
    }
    else
    {
        if (mode == 1)
        {
            *pa = 0;
            if (*pb != 0)
            {
                *pb = 0;
                return 1;
            }
        }
    }
    return 0;
}
#pragma code_seg()
