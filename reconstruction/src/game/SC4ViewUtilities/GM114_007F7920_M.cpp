struct G114X_007F7920 {
	char p0[0x3c]; float tx, ty, tz; char p48[0x448-0x48]; float m448, m44c, m450, m454;
	void M(float *p);
};
#pragma code_seg(".text$007F7920")
void G114X_007F7920::M(float *p)
{
	float y = p[1];
	float z = p[2];
	p[1] = y * m454 - (-m450) * z;
	p[2] = (-m450) * y + z * m454;
	float x = p[0];
	z = p[2];
	p[0] = x * m44c - (-m448) * z;
	p[2] = (-m448) * x + z * m44c;
	p[0] += tx;
	p[1] += ty;
	p[2] += tz;
}
#pragma code_seg()
