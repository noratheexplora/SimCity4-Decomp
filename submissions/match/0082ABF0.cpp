struct S { char p[0x2c]; int fmt;
  unsigned ToARGB(unsigned c);
};
#pragma code_seg(".text$0082ABF0")
unsigned S::ToARGB(unsigned c)
{
    switch (fmt) {
    case 4:
    case 6: {
        unsigned x = (((((c & 0x7c00) << 3) + (c & 0x3e0)) << 3) + (c & 0x1f)) << 3;
        return ((x >> 5) & 0x70707) + x + 0xff000000;
    }
    case 5: {
        unsigned r = (((c & 0xf800) << 5) + (c & 0x1f)) << 3;
        return ((r >> 5) & 0x70007) + (((c >> 1) & 0x300) + r + (((c & 0x7e0) << 5) + 0xff000000));
    }
    case 7: {
        unsigned x = (((((c & 0xf00) + 0xf0000) << 4) + (c & 0xf0)) << 4) + (c & 0xf);
        return (x << 4) + x;
    }
    case 8:
    case 9:
        return c | 0xff000000;
    }
    return 0;
}
#pragma code_seg()

// submitted: noratheexplora; model claude-opus-5-5
