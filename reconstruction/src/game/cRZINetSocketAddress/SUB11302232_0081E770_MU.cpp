struct cGZKeyPart_0081E770 {
    unsigned short a;
    unsigned short b;
    unsigned char GetByte(int i);
};
#pragma code_seg(".text$0081E770")
unsigned char cGZKeyPart_0081E770::GetByte(int i)
{
    unsigned int v = b;
    return ((unsigned char *)&v)[i];
}
#pragma code_seg()
// submitted: wave6-d; model claude-opus-5-5
