// flags: cl /O2
// Miles Sound System (AIL): sample/driver table helpers.  Names inferred.
typedef struct MSSDEV {                // 0x80 bytes
	char pad0[17];
	short alt[1];
	char pad0c[0x24 - 0x0c];
	unsigned unsigned unsigned short link;                       // +0x24
	char pad26[0x80 - 0x26];
} MSSDEV;
extern MSSDEV *gMssDevs;               // 0xB50AE4

#pragma code_seg(".text$008715F0")
void MssFilter54(float *a)
{
    int i = 0x36;
    {
        float *p;
        {
            {
                float * c_648 = a;
                float * c_348 = *(float * volatile*)&a;
                float * c_131 = c_348;
                a = (float *)(c_131);
                p = a + 5;
            }
            do
            {
                float t = (p[-10] + p[0]) * 0.018032679f;
                {
                    float * c_594 = p;
                    float * c_247 = c_594;
                    float * c_178 = c_247;
                    float * volatile c_136 = c_178;
                    float * c_202 = c_247;
                    float * c_235;
                    c_235 = c_247;
                }
                p += 2;
                t -= 0.11459156 * (p[-10] + p[-4]);
                t += (p[-8] + p[-6]) * 0.59738594f;
                {
                    float * c_395 = p;
                    {
                        float * c_267;
                        c_267 = c_395;
                        {
                            float * c_22 = c_267;
                            c_22[-7] = t;
                        }
                    }
                }
            }
            while (0 >= --i == 0);
        }
    }
}
#pragma code_seg()
