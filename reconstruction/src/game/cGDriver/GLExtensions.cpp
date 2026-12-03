// The OpenGL driver's extension entry points (wglGetProcAddress), in their
// own source file: the driver's code reloads registers around these calls.
#include "GLDriver.h"

namespace nSGLGL
{

#pragma code_seg(".text$0087E220")
void cGDriver::ResetExtensions()
{
	pglActiveTextureARB = NULL;
	pglClientActiveTextureARB = NULL;
	pglMultiTexCoord1dARB = NULL;
	pglMultiTexCoord1dvARB = NULL;
	pglMultiTexCoord1fARB = NULL;
	pglMultiTexCoord1fvARB = NULL;
	pglMultiTexCoord1iARB = NULL;
	pglMultiTexCoord1ivARB = NULL;
	pglMultiTexCoord1sARB = NULL;
	pglMultiTexCoord1svARB = NULL;
	pglMultiTexCoord2dARB = NULL;
	pglMultiTexCoord2dvARB = NULL;
	pglMultiTexCoord2fARB = NULL;
	pglMultiTexCoord2fvARB = NULL;
	pglMultiTexCoord2iARB = NULL;
	pglMultiTexCoord2ivARB = NULL;
	pglMultiTexCoord2sARB = NULL;
	pglMultiTexCoord2svARB = NULL;
	pglMultiTexCoord3dARB = NULL;
	pglMultiTexCoord3dvARB = NULL;
	pglMultiTexCoord3fARB = NULL;
	pglMultiTexCoord3fvARB = NULL;
	pglMultiTexCoord3iARB = NULL;
	pglMultiTexCoord3ivARB = NULL;
	pglMultiTexCoord3sARB = NULL;
	pglMultiTexCoord3svARB = NULL;
	pglMultiTexCoord4dARB = NULL;
	pglMultiTexCoord4dvARB = NULL;
	pglMultiTexCoord4fARB = NULL;
	pglMultiTexCoord4fvARB = NULL;
	pglMultiTexCoord4iARB = NULL;
	pglMultiTexCoord4ivARB = NULL;
	pglMultiTexCoord4sARB = NULL;
	pglMultiTexCoord4svARB = NULL;
	pglLockArraysEXT = NULL;
	pglUnlockArraysEXT = NULL;
	pglCullParameterdvEXT = NULL;
	pglCullParameterfvEXT = NULL;
	pglAddSwapHintRectWIN = NULL;
	pglPointParameterfEXT = NULL;
	pglPointParameterfvEXT = NULL;
	pglFogCoordfvEXT = NULL;
	pglFogCoordfEXT = NULL;
	pglFogCoorddvEXT = NULL;
	pglFogCoorddEXT = NULL;
	pglFogCoordPointerEXT = NULL;
	pglNewBufferRegion = NULL;
	pglDeleteBufferRegion = NULL;
	pglReadBufferRegion = NULL;
	pglDrawBufferRegion = NULL;
	pglBufferRegionEnabled = NULL;
	pglCompressedTexImage3DARB = NULL;
	pglCompressedTexImage2DARB = NULL;
	pglCompressedTexImage1DARB = NULL;
	pglCompressedTexSubImage3DARB = NULL;
	pglCompressedTexSubImage2DARB = NULL;
	pglCompressedTexSubImage1DARB = NULL;
	pglGetCompressedTexImageARB = NULL;
}

#pragma code_seg()

}  // namespace nSGLGL
