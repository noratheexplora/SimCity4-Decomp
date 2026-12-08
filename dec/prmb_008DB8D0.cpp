// NM 008DB8D0 cDX7Cam::Fn8DB8D0: orig 341 B, ours 341 B, ~15 diff lines; frame 0x44 vs 0x24 and fild/test scheduling; DX7 object viewport/projection setup (float fields derived from the unsigned rect at +0xbc..+0xc8)
typedef unsigned int u32;
#define FLD(t, o) (*(t *)((char *)this + (o)))

void __cdecl Fn910003(void *p, char v, u32 n);                       // 0x00910003 (memset)
void __cdecl Fn8DA610(float *out, const float *v, const float *m);   // 0x008DA610 vec4 * mat4
void __cdecl Fn8DA830(float *out, const float *a, const float *b);   // 0x008DA830

struct cDX7Cam
{
	void Fn8DB8D0();
};

#pragma code_seg(".text$008DB8D0")
void cDX7Cam::Fn8DB8D0()
{
    {
        float *v;
        {
            double b;
            {
                double c;
                {
                    {
                        float t1[4];
                        v = (float *)((char *)this + 0x14c);
                        Fn910003(v, 0, 0x10);
                        {
                            double a = FLD(u32, 0xc4);
                            v[0] = (float)(8.0 * a);
                            {
                                b = FLD(u32, 0xbc);
                                FLD(float, 0x158) = (float)((b + a * 0.5) * 16.0);
                            }
                        }
                        {
                            c = FLD(u32, 0xc8);
                            FLD(float, 0x160) = (float)(-8.0 * c);
                            FLD(float, 0x188) = 1.0;
                            FLD(float, 0x168) = (float)((FLD(u32, 0xc0) + c * 0.5) * 16.0);
                        }
                        FLD(float, 0x174) = 0.5;
                        FLD(float, 0x178) = 0.5f;
                        FLD(float, 0x18c) = (FLD(float, 0x134) + FLD(float, 0x144)) / FLD(float, 0x144) * 0.5f;
                        FLD(float, 0x190) = 0.5f * FLD(float, 0x138);
                        {
                            const float * a_2798 = (float *)((char *)this + 0x10c);
                            Fn8DA610(t1, v, a_2798);
                        }
                    }
                    {
                        float t2[4];
                        const float * a_6 = (float *)((char *)this + 0xcc);
                        Fn8DA610(t2, v, a_6);
                    }
                }
            }
        }
    }
    {
        const float * a_2902 = (float *)((char *)this + 0xcc);
        {
            const float * a_3199 = (float *)((char *)this + 0x1dc);
            {
                float * a_3251 = ((float *)((char *)this + 0x1fc));
                Fn8DA830(a_3251, a_3199, a_2902);
            }
        }
    }
    {
        {
            const float * a_3076 = (float *)((char *)this + 0x1ec);
            {
                float * a_3107 = ((float *)((char *)this + 0x20c));
                Fn8DA830(a_3107, a_3076, (((float *)((char *)this + 0xcc))));
            }
        }
    }
}
#pragma code_seg()
