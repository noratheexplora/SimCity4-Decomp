struct G168_00441AA0 {
    int p0; unsigned h; int p8; unsigned w; int **rows;
    void F(const char *v);
};
#pragma code_seg(".text$00441AA0")
void G168_00441AA0::F(const char *v)
{
    if (*v == 0) {
        for (unsigned y = 0; y < h; y++)
            for (unsigned x = 0; x < w; x++)
                rows[y][x] = 0;
    } else {
        for (unsigned y = 0; y < h; y++)
            for (unsigned x = 0; x < w; x++)
                rows[y][x] = -1;
    }
}
#pragma code_seg()
