// The OpenGL driver's vertex colour swapping (red/blue) for BGRA vertex data.
#include "GLDriver.h"

namespace nSGLGL
{

#pragma code_seg(".text$0087C1B0")
void cGDriver::SwapVertexColors(int32_t first, int32_t count)
{
	if (vertexData)
	{
		if (VertexFormatNumElements(vertexFormat, 5))
		{
			uint8_t off = (uint8_t)VertexFormatElementOffset(vertexFormat, 5, 0);
			uint8_t *p = vertexData + vertexStride * first + off;
			for (; count > 0; count--)
			{
				uint32_t c = *(uint32_t *)p;
				uint32_t t = c;
				*(uint32_t *)p = ((uint8_t *)&t)[2] | ((c & 0xFF) << 16) | (c & 0xFF00FF00);
				p += vertexStride;
			}
		}
	}
}

}  // namespace nSGLGL
#pragma code_seg()
