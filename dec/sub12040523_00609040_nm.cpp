//@@block 00609040
struct Vec800 { unsigned char *b, *e, *c; Vec800(int n); };
void FUN_0090cf63(void *);
template <class T> inline void swap_00609040(T& a, T& b) { T t = a; a = b; b = t; }
#pragma code_seg(".text$00609040")
void FUN_00609040(Vec800 *v, int *dim, int *pos, unsigned char flags, char mirror)
{
    int w = *dim;
    if (w != 0) {
        int size = v->e - v->b;
        int h = size / w;
        if (flags & 2) {
            pos[0] = w - pos[0] - 1;
            pos[1] = h - pos[1] - 1;
            int j = size - 1;
            for (int i = 0; i < j; i++, j--) {
                unsigned char *p = v->b;
                unsigned char t = p[i];
                p[i] = p[j];
                p[j] = t;
            }
        }
        if (flags & 1) {
            Vec800 tmp(size);
            int x = 0;
            if (x < w) {
            unsigned char *out = tmp.b;
            for (; x < w; x++) {
                {
                    if (mirror) {
                        for (int y = 0; y < h; y++) {
                            unsigned char c = v->b[(h - 1 - y) * w + x];
                            switch (c) {
                            case 1: c = 2; break;
                            case 2: c = 1; break;
                            case 3: c = 4; break;
                            case 4: c = 3; break;
                            case 5: c = 6; break;
                            case 6: c = 5; break;
                            }
                            out[y] = c;
                        }
                    } else {
                        for (int y = 0; y < h; y++) {
                            out[y] = v->b[(h - 1 - y) * w + x];
                        }
                    }
                }
                out += h;
            }
            }
            *dim = h;
            swap_00609040(pos[0], pos[1]);
            pos[0] = h - pos[0] - 1;
            unsigned char *old = v->b;
            v->b = tmp.b;
            v->e = tmp.e;
            v->c = tmp.c;
            if (old) FUN_0090cf63(old);
        }
    }
}


// submitted: wave25-a; model claude-opus-5-5
// improves: 00609040
