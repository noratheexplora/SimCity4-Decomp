// NM 0087C870 cGDriver::LoadTextureLevel (GL): orig 433 B
// NM 0087CFC0 cGDriver::TexStageCoord (GL): orig 150 B
// NM 0087DAB0 cGDriver::GetViewport (GL): orig 70 B
// NM 0087DCA0 cGDriver::SwapVertexColors(count,type,indices) (GL): orig 468 B
// The OpenGL driver (GLDriver.h model, names inferred).
#include "GLDriver.h"

namespace nSGLGL
{
extern const GLfloat kEyePlaneS[4];   // 0x00AC34BC
extern const GLfloat kEyePlaneT[4];   // 0x00AC34AC


#pragma code_seg(".text$0087CFC0")
void cGDriver::TexStageCoord(uint32_t gdTexCoordSource)
{
	uint32_t g = gdTexCoordSource & ~7u;
	stages[currentStage].coordSource = gdTexCoordSource;
	if (g)
	{
		if (g == 0x10)
		{
		glEnable(GL_TEXTURE_GEN_S);
		glEnable(GL_TEXTURE_GEN_T);
		glTexGenfv(GL_S, GL_EYE_PLANE, kEyePlaneS);
		glTexGenfv(GL_T, GL_EYE_PLANE, kEyePlaneT);
		glTexGeni(GL_S, GL_TEXTURE_GEN_MODE, GL_EYE_LINEAR);
		glTexGeni(GL_T, GL_TEXTURE_GEN_MODE, GL_EYE_LINEAR);
		}
		else
		{
		glDisable(GL_TEXTURE_GEN_S);
		glDisable(GL_TEXTURE_GEN_T);
		}
	}
	else
	{
		glDisable(GL_TEXTURE_GEN_S);
		glDisable(GL_TEXTURE_GEN_T);
	}
}


}  // namespace nSGLGL
#pragma code_seg()

