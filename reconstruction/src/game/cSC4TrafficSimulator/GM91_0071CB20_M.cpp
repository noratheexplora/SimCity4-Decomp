struct G91E_0071CB20 { int a; float x; float y; float z; };
struct G91M_0071CB20 { G91E_0071CB20 *Find_006D90F0(float *key); };
struct G91G_0071CB20 { float Fn_005F4250(float v); };
extern const float DAT_00ab32c4, DAT_00ab1390;
extern G91G_0071CB20 DAT_00b4b2f0;
struct G91_0071CB20 {
    char pad[0x70c]; G91M_0071CB20 map; char pad2[0x720 - 0x70c - 1]; float f720;
    float Cost(float key);
};
#pragma code_seg(".text$0071CB20")
float G91_0071CB20::Cost(float key)
{
    G91E_0071CB20 *e = map.Find_006D90F0(&key);
    key = e->x / e->z;
    if (key < DAT_00ab32c4)
        return DAT_00b4b2f0.Fn_005F4250(key) * f720 * e->y;
    return DAT_00ab1390;
}
#pragma code_seg()
