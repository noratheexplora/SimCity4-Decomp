extern const float K79a, K79b;
#pragma code_seg(".text$0079DDF0")
void F79(short *p, short d)
{
    if (0 == d)
    {
        short * c_6 = *(short * volatile*)&p;
        *c_6 = (short)K79a;
        return;
    }
    *p = (short)((float)*p * K79b / (float)(unsigned short)d);
}
#pragma code_seg()
