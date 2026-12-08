typedef unsigned int uint; typedef unsigned short ushort;

struct Img_00832E00 {
    char* base;
    int pitch;
    uint width;
    uint height;
    int pad1[2];
};

#pragma code_seg(".text$00832E00")
// Blits spans of a 4444 tile (wrapping) into a 1555 surface, skipping the colour key.
void FUN_00832e00_00832E00(uint* spans, int rows, Img_00832E00 dst, Img_00832E00 src, int offx, int offy, int p0, int p1, int p2, int p3, uint key)
{
    do {
        uint s = spans[0];
        uint y = s >> 16;
        uint x = s & 0xffff;
        uint e = spans[1];
        spans += 2;
        ushort* d = (ushort*)(dst.base + dst.pitch * y) + x;
        uint sx = (x + offx) % src.width;
        ushort* row = (ushort*)((y + offy) % src.height * src.pitch + src.base);
        ushort* p = row + sx;
        int n = e - s;
        for (; n != 0; n--) {
            uint c = *p;
            if ((c & 0xfff) != key) {
                c = (c & 0x8000) + ((c & 0xf) + ((c & 0xf0) + (c & 0xf00) * 2) * 2) * 2;
                *d = (ushort)(((c >> 4) & 0x421) + c);
            }
            d++;
            p++;
            sx++;
            if (sx >= src.width) {
                sx = 0;
                p = row;
            }
        }
    } while (--rows != 0);
}
#pragma code_seg()
// submitted: m1-a; model claude-opus-5-5
