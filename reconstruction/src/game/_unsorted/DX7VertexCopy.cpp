// Vertex copy helpers of the Direct3D 7 driver (nSGLDX7, names inferred): they
// copy count vertices from a client array (stride in words) into 32-byte
// driver vertices.
typedef unsigned int uint32_t;

namespace nSGLDX7
{
// x, y, z and a constant fourth word of -1
#pragma code_seg(".text$0088C680")
void CopyVertices3(uint32_t *dst, const uint32_t *src, int srcStride, int count)
{
	for (int i = 0; i < count; i++)
	{
		dst[i * 8 + 0] = src[i * srcStride + 0];
		dst[i * 8 + 1] = src[i * srcStride + 1];
		dst[i * 8 + 2] = src[i * srcStride + 2];
		dst[i * 8 + 3] = 0xFFFFFFFF;
	}
}

// four words
#pragma code_seg(".text$0088C6D0")
void CopyVertices4(uint32_t *dst, const uint32_t *src, int srcStride, int count)
{
	for (int i = 0; i < count; i++)
	{
		dst[i * 8 + 0] = src[i * srcStride + 0];
		dst[i * 8 + 1] = src[i * srcStride + 1];
		dst[i * 8 + 2] = src[i * srcStride + 2];
		dst[i * 8 + 3] = src[i * srcStride + 3];
	}
}

// x, y, z, -1 and two more words
#pragma code_seg(".text$0088C720")
void CopyVertices3Plus2(uint32_t *dst, const uint32_t *src, int srcStride, int count)
{
	for (int i = 0; i < count; i++)
	{
		dst[i * 8 + 0] = src[i * srcStride + 0];
		dst[i * 8 + 1] = src[i * srcStride + 1];
		dst[i * 8 + 2] = src[i * srcStride + 2];
		dst[i * 8 + 3] = 0xFFFFFFFF;
		dst[i * 8 + 4] = src[i * srcStride + 3];
		dst[i * 8 + 5] = src[i * srcStride + 4];
	}
}

// x, y, z, -1 and four more words
#pragma code_seg(".text$0088C770")
void CopyVertices3Plus4(uint32_t *dst, const uint32_t *src, int srcStride, int count)
{
	for (int i = 0; i < count; i++)
	{
		dst[i * 8 + 0] = src[i * srcStride + 0];
		dst[i * 8 + 1] = src[i * srcStride + 1];
		dst[i * 8 + 2] = src[i * srcStride + 2];
		dst[i * 8 + 3] = 0xFFFFFFFF;
		dst[i * 8 + 4] = src[i * srcStride + 3];
		dst[i * 8 + 5] = src[i * srcStride + 4];
		dst[i * 8 + 6] = src[i * srcStride + 5];
		dst[i * 8 + 7] = src[i * srcStride + 6];
	}
}

}  // namespace nSGLDX7
#pragma code_seg()
