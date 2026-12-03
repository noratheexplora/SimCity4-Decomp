// 4x4 matrix product for the nSGLDX7 driver (/O2, name inferred); the term order is the original compiler order.

#pragma code_seg(".text$008DA610")
void MulMatMat(float *out, const float *a, const float *b)
{
	out[0] = b[8] * a[2] + a[1] * b[4] + a[0] * b[0] + a[3] * b[12];
	out[1] = b[9] * a[2] + a[0] * b[1] + a[1] * b[5] + b[13] * a[3];
	out[2] = b[10] * a[2] + b[2] * a[0] + a[1] * b[6] + b[14] * a[3];
	out[3] = a[1] * b[7] + a[3] * b[15] + b[11] * a[2] + b[3] * a[0];
	out[4] = a[5] * b[4] + b[8] * a[6] + a[7] * b[12] + a[4] * b[0];
	out[5] = a[4] * b[1] + b[5] * a[5] + b[9] * a[6] + b[13] * a[7];
	out[6] = a[5] * b[6] + a[6] * b[10] + b[14] * a[7] + a[4] * b[2];
	out[7] = a[4] * b[3] + a[7] * b[15] + a[6] * b[11] + a[5] * b[7];
	out[8] = a[9] * b[4] + b[8] * a[10] + a[11] * b[12] + a[8] * b[0];
	out[9] = a[8] * b[1] + b[5] * a[9] + b[13] * a[11] + b[9] * a[10];
	out[10] = a[9] * b[6] + b[14] * a[11] + b[10] * a[10] + a[8] * b[2];
	out[11] = a[8] * b[3] + a[11] * b[15] + a[10] * b[11] + a[9] * b[7];
	out[12] = a[13] * b[4] + a[12] * b[0] + a[15] * b[12] + a[14] * b[8];
	out[13] = a[14] * b[9] + a[12] * b[1] + b[5] * a[13] + b[13] * a[15];
	out[14] = a[13] * b[6] + b[14] * a[15] + a[14] * b[10] + a[12] * b[2];
	out[15] = a[14] * b[11] + a[12] * b[3] + a[15] * b[15] + a[13] * b[7];
}
#pragma code_seg()
