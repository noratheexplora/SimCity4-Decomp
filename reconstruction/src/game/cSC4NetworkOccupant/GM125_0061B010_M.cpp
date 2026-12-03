extern float DAT_00aa7d78;
extern float DAT_00aa7d7c;
struct G125N_0061B010 {
    char pad[0x9c];
    float x;
    char pad2[4];
    float z;
    void F(int *px, int *pz);
};
#pragma code_seg(".text$0061B010")
void G125N_0061B010::F(int *px, int *pz)
{
float a = (float)((double)x * DAT_00aa7d78 + DAT_00aa7d7c); *px = *(int*)&a + 0xb4c00000; float b = (float)((double)z * DAT_00aa7d78 + DAT_00aa7d7c); *pz = *(int*)&b + 0xb4c00000;}
#pragma code_seg()
