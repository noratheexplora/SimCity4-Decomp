//@@block 007F7A40
struct V3 { float x, y, z; };
__forceinline int RoundF(float f)
{
    float t = f + 12582912.0f;
    return *(int*)&t - 0x4b400000;
}
struct View {
    char p0[0x10]; long orient;
    // The original sets no ecx before these calls.
    static void __stdcall Project(V3* v);
    void ProjectBoundingBoxToViewportRectangle(float* a, float* b, int* o1, int* o2);
};
#pragma code_seg(".text$007F7A40")
void View::ProjectBoundingBoxToViewportRectangle(float* a, float* b, int* o1, int* o2)
{
    V3 v;
    int *c_751;
    switch (orient)
    {
        case 0:
        v.y = b[1];
        v.z = b[2];
        v.x = a[0];
        Project(&v);
        o1[0] = RoundF(v.x - 0.5f);
        v.x = a[0];
        v.z = a[2];
        v.y = b[1];
        Project(&v);
        v.x = b[0];
        v.y = b[1];
        v.z = a[2];
        Project(&v);
        v.x = b[0];
        o1[1] = RoundF(v.y - 0.5f);
        o2[0] = RoundF(v.x);
        v.y = a[1];
        v.z = b[2];
        Project(&v);
        o2[1] = RoundF(v.y);
        return;
        case 1:
        v.x = a[0];
        v.y = b[1];
        v.z = a[2];
        Project(&v);
        o1[0] = RoundF(v.x - 0.5f);
        v.x = b[0];
        v.y = b[1];
        v.z = a[2];
        Project(&v);
        v.x = b[0];
        o1[1] = RoundF(v.y - 0.5f);
        v.y = b[1];
        v.z = b[2];
        Project(&v);
        v.y = a[1];
        o2[0] = RoundF(v.x);
        v.z = b[2];
        v.x = a[0];
        Project(&v);
        o2[1] = RoundF(v.y);
        return;
        v.y = b[1];
        case 2:
        v.x = b[0];
        v.z = a[2];
        Project(&v);
        v.x = b[0];
        o1[0] = RoundF(v.x - 0.5f);
        v.z = b[2];
        v.y = b[1];
        o1[1] = RoundF(v.y - 0.5);
        Project(&v);
        v.y = b[1];
        v.x = a[0];
        v.z = b[2];
        Project(&v);
        v.z = a[2];
        o2[0] = RoundF(v.x);
        v.x = a[0];
        v.y = a[1];
        Project(&v);
        o2[1] = RoundF(v.y);
        v.y = b[1];
        return;
        v.x = b[0];
        b = (float*)(*(float* volatile*)&b);
        case 3:
        v.z = b[2];
        v.x = a[0];
        Project(&v);
        o1[0] = RoundF((v.x - 0.5f));
        float* c_653 = b;
        v.y = c_653[1];
        v.z = b[2];
        Project(&v);
        c_751 = o1;
        v.y = b[1];
        c_751[1] = RoundF(v.y - 0.5f);
        v.x = a[0];
        v.z = a[2];
        Project(&v);
        v.z = a[2];
        o2[0] = RoundF(v.x);
        v.x = b[0];
        v.y = a[1];
        Project(&v);
        o2[1] = RoundF(v.y);
        return;
    }
}
#pragma code_seg()
