struct G21Pj { char p0[0x3c]; float ox, oy, oz; char p1[0x108-0x48]; float f108; char p10c[0x114-0x10c]; float f114; float f118; char p11c[0x448-0x11c]; float c1, c2, c3, c4; float f458; float f45c; float f460; void Proj(float *p); void F(float *v); void G(float *p); };
#pragma code_seg(".text$007F77D0")
void G21Pj::Proj(float *p)
{
    p[0] = p[0] - ox;
    p[1] = p[1] - oy;
    p[2] = p[2] - oz;
    float x = p[0];
    float z = p[2];
    p[0] = x * c2 - z * c1;
    p[2] = x * c1 + z * c2;
    float y = p[1];
    float zz = p[2];
    p[1] = y * c4 - zz * c3;
    p[2] = zz * c4 + y * c3;
}
#pragma code_seg()
#pragma code_seg(".text$007F7850")
void G21Pj::F(float *v)
{
    Proj(v);
    v[0] -= f108; v[0] *= f458;
    v[1] = f114 - v[1]; v[1] *= f45c;
    v[2] = f118 + v[2]; v[2] *= f460;
}
#pragma code_seg()
#pragma code_seg(".text$007F78E0")
void G21Pj::G(float *p)
{
	Proj(p);
	p[0] -= f108;
	p[0] *= f458;
	p[1] = f114 - p[1];
	p[1] *= f45c;
}
#pragma code_seg()
