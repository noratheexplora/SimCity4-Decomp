//@@block 0075D680
__forceinline int QFloor_0075D680(float f) { float t = (f - 0.5f) + 12582912.0f; int i = *(int*)&t - 0x4b400000; int c = i + 1; if (f == (float)c) i = c; return i; }
__forceinline int QCeil_0075D680(float f) { float t = (0.5f + f) + 12582912.0f; int i = *(int*)&t - 0x4b400000; int c = i - 1; if (f == (float)c) i = c; return i; }
struct QObj_0075D680 { char pad[0x24]; char* cam; };
#pragma code_seg(".text$0075D680")
void __stdcall GetViewLoadRect_0075D680_0075D680(QObj_0075D680* o, int* out)
{
    struct R4_0075D680 { float a, b, c, d; };
    char* c_4 = o->cam;
    R4_0075D680 rr = *(R4_0075D680*)(c_4 + 0x3ec);
    float* r = &rr.a;
    int x0 = QFloor_0075D680(r[0] * 0.0625f);
    out[0] = x0;
    int z0 = QFloor_0075D680(r[1] * 0.0625f);
    out[1] = z0;
    int x1 = QCeil_0075D680(r[2] * 0.0625f);
    out[2] = x1;
    int z1 = QCeil_0075D680(r[3] * 0.0625f);
    out[0] = x0 - 12;
    out[1] = z0 - 12;
    out[2] = x1 + 12;
    out[3] = z1 + 12;
}
#pragma code_seg()
