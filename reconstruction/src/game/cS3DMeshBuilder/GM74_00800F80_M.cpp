struct G74B_V3_00800F80 { int x, y, z; };
struct G74B_Mesh_00800F80 {
    char pad[0xc];
    int a, b, c;
    G74B_Mesh_00800F80* SetDirLight(const G74B_V3_00800F80* v);
};
#pragma code_seg(".text$00800F80")
G74B_Mesh_00800F80* G74B_Mesh_00800F80::SetDirLight(const G74B_V3_00800F80* v) { a = v->x; b = v->y; c = v->z;  return this; }
#pragma code_seg()
