// flags: icl /Od
extern unsigned char g_bb8b00_00823F78[256];
extern int g_bb8c00_00823F78[];
extern int g_bb9400_00823F78[];
extern int g_bb9800_00823F78[];
extern int g_bb9c00_00823F78[];
extern int g_u1_00823F78[];
extern int g_u2_00823F78[];
extern int g_b50120_00823F78;
#pragma code_seg(".text$00823F78")
void FUN_00823f78_00823F78()
{
    int i, v, len, entry, start, count, j;
    for (i = -128; i < 127; i++) {
        v = i;
        if (v < -64)
            v = -64;
        else if (v > 63)
            v = 63;
        g_bb8b00_00823F78[(unsigned char)i] = (unsigned char)(v + 64);
    }
    g_bb8c00_00823F78[0] = 15;
    for (i = 1; i < 8; i++)
        g_bb8c00_00823F78[i] = 0x1f;
    for (i = 0; i < 8; i++)
        g_bb8c00_00823F78[i + 8] = 0x2f;
    for (i = 0; i < 128; i++)
        g_bb8c00_00823F78[i + 256] = 0x3f;
    for (i = 1; i < 0x5f; i++) {
        len = g_u1_00823F78[i * 4];
        v = g_u1_00823F78[i * 4 + 1];
        entry = g_u1_00823F78[i * 4 + 3];
        if (entry & 0xfc00) {
            start = entry >> 7;
            count = 1 << (9 - len);
            v = ((v & 0x3ff) << 22) | ((v & 0xfc00) << 6) | len;
            for (j = 0; j < count; j++)
                g_bb8c00_00823F78[start + j] = v;
        } else {
            start = entry >> 2;
            count = 1 << (8 - (len - 6));
            v = ((v & 0x3ff) << 22) | ((v & 0xfc00) << 6) | (len - 6);
            for (j = 0; j < count; j++)
                g_bb9800_00823F78[start + j] = v;
        }
    }
    for (i = 0; i < 128; i++) {
        len = g_u2_00823F78[i * 4] + 8;
        v = g_u2_00823F78[i * 4 + 1];
        entry = g_u2_00823F78[i * 4 + 3];
        if (!(entry & 0x8000)) {
            start = entry >> 7;
            count = 1 << (8 - (len - 9));
            v = ((v & 0x3ff) << 22) | ((v & 0xfc00) << 6) | (len - 9);
            for (j = 0; j < count; j++)
                g_bb9400_00823F78[start + j] = v;
        } else {
            start = entry >> 10;
            count = 1 << (8 - (len - 6));
            v = ((v & 0x3ff) << 22) | ((v & 0xfc00) << 6) | (len - 6);
            for (j = 0; j < count; j++)
                g_bb9800_00823F78[start + j] = v;
        }
    }
    for (i = 0; i < 32; i++)
        g_bb9c00_00823F78[i] = 1;
    for (i = 0; i < 16; i++)
        g_bb9c00_00823F78[i + 32] = ((i + 1) << 22) | 6;
    for (i = 0; i < 16; i++)
        g_bb9c00_00823F78[i + 48] = ((i - 16) << 22) | 6;
    g_b50120_00823F78 = 1;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
