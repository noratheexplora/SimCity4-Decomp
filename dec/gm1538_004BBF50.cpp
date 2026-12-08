//@@block 004BBF50
typedef void (*LifeCb)(unsigned x, unsigned y, int ud);
struct Life {
    char paused; char p[7];
    unsigned w; unsigned h;
    char* cur; char* prev;
    LifeCb on; LifeCb off; int ud;
    void FUN_004bbf50();
};
#pragma code_seg(".text$004BBF50")
void Life::FUN_004bbf50()
{
    unsigned xm;
    {
        char *src;
        if (paused != 0)
        {
            return;
        }
        char* c0 = cur;
        char* c1 = prev;
        prev = c0;
        cur = c1;
        for (unsigned y = 0; y < h; y++)
        {
            for (unsigned x = 0; x < w; x++)
            {
                unsigned ww = w;
                {
                    unsigned off_ = ww * y;
                    {
                        char* pv = prev;
                        src = pv + off_ + x;
                        {
                            char* dst = cur + off_ + x;
                            {
                                unsigned n;
                                if (x != 0 && y != 0 && x != ww - 1 && y != h - 1)
                                {
                                    char* a = src - ww;
                                    n = (src[ww - 1] != 0) + (src[ww + 1] != 0) + (a[-1] != 0) + (a[1] != 0)
                  + (src[-1] != 0) + (src[1] != 0) + (a[0] != 0) + (src[ww] != 0);
                                }
                                else
                                {
                                    unsigned ym = ((y + h - 1) % h) * ww;
                                    int yp = ((h + y + 1) % h) * ww;
                                    {
                                        xm = (ww + x - 1) % ww;
                                        {
                                            unsigned xp = (ww + x + 1) % ww;
                                            n = (pv[yp + x] != 0) + (pv[ym + x] != 0) + (pv[xp + yp] != 0) + (pv[xp + ym] != 0)
                  + (pv[xm + yp] != 0) + (pv[xm + ym] != 0) + (pv[xp + off_] != 0) + (pv[xm + off_] != 0);
                                        }
                                    }
                                }
                                {
                                    LifeCb cb;
                                    if (n <= 1 || n >= 4)
                                    {
                                        goto dead;
                                    }
                                    {
                                        unsigned char c = *src;
                                        if (c != 0xbf)
                                        {
                                            ++c;
                                            char * c_7 = *(char * volatile*)&src;
                                            *src = c;
                                            *dst = c;
                                            cb = on;
                                            goto fire;
                                        }
                                        if (n == 3)
                                        {
                                            if (0 == c)
                                            {
                                                cb = on;
                                                goto fire;
                                                *dst = 1;
                                            }
                                        }
                                        else
                                        {
                                            if (c == 0)
                                            {
                                                goto keep;
                                            }
                                        }
                                        *dst = c;
                                        char * c_184 = src;
                                        if (*c_184 == 0)
                                        {
                                            goto dark;
                                        }
                                        keep:
                                        cb = on;
                                        goto fire;
                                    }
                                    dead:
                                    *dst = 0;
                                    dark:
                                    cb = off;
                                    fire:
                                    if (cb != 0)
                                    {
                                        cb(x, y, ud);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()




