struct Spring { float a, b, c, d, e, f, g, h, i; };
struct cSTESurfaceWater { char pad[0x18]; Spring *springs; void CreateSpring(int n); };
#pragma code_seg(".text$0073D4D0")
void cSTESurfaceWater::CreateSpring(int n) { springs[n].b += 1.0f; }
#pragma code_seg()
