struct G120_0045DDF0 {
    char pad[0x30];
    float sx, sy;
    void M(float x, float y, int *ox, int *oy);
};
#pragma code_seg(".text$0045DDF0")
void G120_0045DDF0::M(float x, float y, int *ox, int *oy)
{
    *ox = (int)(x * sx);
    *oy = (int)(y * sy);
}
#pragma code_seg()
