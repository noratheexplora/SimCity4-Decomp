//@@block 0079ED90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Surf7h {
    V4 V1 V1 virtual char Lock(int);
    virtual void Unlock(int);
    V16 V4 V4 V1 V1 virtual char* Pixels();
    virtual int Pitch();
};
struct Rows7h { char* b; };
extern "C" void Set7h(char*, unsigned, int);
#pragma code_seg(".text$0079ED90")
void Blit7h(Rows7h* rows, int h, int w, Surf7h* s, int sw, int sh, unsigned* pal, int rot)
{
    int sx = 1, sy = 1;
    int cw = sw;
    if (cw > h)
    {
        do
        {
            cw >>= 1;
            sx <<= 1;
        }
        while (cw > h);
    }
    int ch = sh;
    int ax, ay, ox, oy;
    if (ch > w)
    {
        do
        {
            ch >>= 1;
            sy <<= 1;
        }
        while (ch > w);
    }
    switch (rot)
    {
        case 0:
        {
            {
                ox = 0;
                ay = 0;
                ax = sx;
                oy = 0;
                sw = oy;
                sh = sy;
            }
        }
        break;
        case 1:
        {
            {
                ax = 0;
                ox = 0;
                ay = -sx;
                sw = sy;
                oy = (ch - 1) * sy;
                sh = ox;
            }
        }
        break;
        case 2:
        {
            {
                ay = 0;
                ax = -sx;
                sw = ay;
                sh = -sy;
                ox = (cw - 1) * sx;
                oy = (ch - 1) * sy;
            }
        }
        break;
        case 3:
        {
            {
                ax = 0;
                ay = sx;
                oy = 0;
                sw = -sy;
                sh = oy;
                ox = (cw - 1) * sx;
            }
        }
        break;
    }
    Surf7h* c_891 = *(Surf7h* *)&s;
    if (c_891->Lock(0x8040))
    {
        char* pix = c_891->Pixels();
        int pitch = c_891->Pitch();
        if (h > 0)
        {
            int stepRowX = ax * 4;
            int rowY = pitch * oy;
            {
                int rowX = ox * 4;
                rot = 0;
                {
                    int left = h;
                    do
                    {
                        {
                            int c = 0;
                            if (w > 0)
                            {
                                int y = rowY;
                                {
                                    {
                                        int x = rowX;
                                        {
                                            do
                                            {
                                                unsigned color = pal[(*(unsigned char**)(rows->b + rot))[c]];
                                                {
                                                    char* d = (char*)(y + x) + (int)pix;
                                                    if (sy > 0)
                                                    {
                                                        h = sy;
                                                        do
                                                        {
                                                            Set7h(d, color, sx);
                                                            d += pitch;
                                                        }
                                                        while (--h != 0);
                                                    }
                                                }
                                                x += (sw * 4);
                                                y += (pitch * sh);
                                                c++;
                                            }
                                            while (c < w);
                                        }
                                    }
                                }
                            }
                        }
                        rowX += stepRowX;
                        rowY += (pitch * ay);
                        rot += 12;
                    }
                    while (--left != 0);
                }
            }
        }
        c_891->Unlock(0x8040);
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 0079ED90
// cleaner: volatile removed (automatic)
