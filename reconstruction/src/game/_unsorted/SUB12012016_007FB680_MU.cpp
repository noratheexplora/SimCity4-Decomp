// 007FB680: set a 3-float position, mark dirty (bit 0 of +0x35), bump change counter (+0x34), return 1
struct cS3DVector3_007FB680 {
    float x, y, z;
    cS3DVector3_007FB680& operator=(const cS3DVector3_007FB680& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct cObj_007FB680_007FB680 {
    char pad[0x34];
    unsigned char changeCount;
    unsigned char flags;
    char pad2[0x5c - 0x36];
    cS3DVector3_007FB680 pos;
    int SetPosition(const cS3DVector3_007FB680& p);
};
#pragma code_seg(".text$007FB680")
int cObj_007FB680_007FB680::SetPosition(const cS3DVector3_007FB680& p)
{
    pos = p;
    flags |= 1;
    ++changeCount;
    return 1;
}
#pragma code_seg()
// submitted: wave9-b; model claude-opus-5-5
