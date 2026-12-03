struct V338_0048EEF0 { int x, y, z; };
extern V338_0048EEF0 g338;
struct C338_0048EEF0 { char a, b; int x, y, z; float w; C338_0048EEF0(); };
#pragma code_seg(".text$0048EEF0")
C338_0048EEF0::C338_0048EEF0()
{
    a = 0;
    b = 0;
    x = g338.x;
    y = g338.y;
    z = g338.z;
    w = 1.0f;
}
#pragma code_seg()
