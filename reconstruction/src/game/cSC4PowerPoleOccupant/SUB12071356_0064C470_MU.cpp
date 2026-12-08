int __cdecl Fn_006240d0_0064C470(int, int, int, char*, int);

struct Seg_0064C470 { int x; int y; int z; };

class C64C_0064C470 {
public:
    char pad0[0xc0];
    int dir;            // +0xc0
    char pad1[0xf4 - 0xc4];
    Seg_0064C470 segs[2];        // +0xf4
    void Fn_0064c2c0_0064C470(int a, int b, Seg_0064C470* s);
    void FUN_0064c470();
};

#pragma code_seg(".text$0064C470")
void C64C_0064C470::FUN_0064c470()
{
    for (int k = 0; k < 2; k++) {
        char flag;
        int x = segs[k].x;
        segs[k].y = Fn_006240d0_0064C470(segs[k].y, segs[k].y, x, &flag, 0);
    }
    int b[4][2] = { {2, 3}, {3, 0}, {0, 1}, {1, 2} };
    int a[4][2] = { {0, 1}, {3, 0}, {2, 3}, {1, 2} };
    int i = b[dir][0];
    int j = b[dir][1];
    Fn_0064c2c0_0064C470(a[i][0], a[i][1], &segs[0]);
    Fn_0064c2c0_0064C470(a[j][0], a[j][1], &segs[1]);
}
#pragma code_seg()
// submitted: c1-a; model claude-opus-5-5
