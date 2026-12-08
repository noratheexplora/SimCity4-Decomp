// Near misses for GLExtensions.cpp (see GLDriver.h for the declarations).
// ParseExtensions (0x0087EB70): same structure, but register allocation
//   differs from the start (the original adds 0x198 to ecx in place).
// LoadExtensions (0x0087E500): every instruction matches except the stack
//   slots of the last five extension checks' temporaries (0x18 in the
//   original, 0x14 here) and textureUnits (0x14 vs 0x18); tried function-
//   level/scoped named variables, inline helpers, macros and declaration
//   placements.
static inline bool HasExtensionV(const std::vector<std::string> &v, const char *name)
{
	return std::find(v.begin(), v.end(), name) != v.end();
}
#define HasExtensionV(n) HasExtensionV(extensions, n)
#define HAS_EXTENSION_L(n) (std::find(extensions.begin(), extensions.end(), extName = n) != extensions.end())
#define HAS_EXTENSION(name) (std::find(extensions.begin(), extensions.end(), (const char *)name) != extensions.end())

// splits GL_EXTENSIONS into the extension list
#pragma code_seg(".text$0087EB70")
void cGDriver::ParseExtensions()
{
	extensions.erase(extensions.begin(), extensions.end());
	const char *list = (const char *)glGetString(GL_EXTENSIONS);
	if (list)
	{
		std::string unused;
		const char *end = list + strlen(list);
		while (list < end)
		{
			const char *nameEnd = list + strcspn(list, " ");
			extensions.push_back(std::string(list, nameEnd));
			list = nameEnd + 1;
		}
	}
}

static inline bool HasExtensionV(const std::vector<std::string> &v, const char *name)
{
	return std::find(v.begin(), v.end(), name) != v.end();
}
#define HasExtensionV(n) HasExtensionV(extensions, n)
#define HAS_EXTENSION_L(n) (std::find(extensions.begin(), extensions.end(), extName = n) != extensions.end())
#define HAS_EXTENSION(name) (std::find(extensions.begin(), extensions.end(), (const char *)name) != extensions.end())

#pragma code_seg(".text$0087E500")
void cGDriver::LoadExtensions()
{
	const char *extName;
	if (HAS_EXTENSION_L("GL_ARB_multitexture"))
	{
		pglActiveTextureARB = (PFNACTIVETEXTUREARB)wglGetProcAddress("glActiveTextureARB");
		pglClientActiveTextureARB = (PFNACTIVETEXTUREARB)wglGetProcAddress("glClientActiveTextureARB");
		pglMultiTexCoord1dARB = wglGetProcAddress("glMultiTexCoord1dARB");
		pglMultiTexCoord1dvARB = wglGetProcAddress("glMultiTexCoord1dvARB");
		pglMultiTexCoord1fARB = wglGetProcAddress("glMultiTexCoord1fARB");
		pglMultiTexCoord1fvARB = wglGetProcAddress("glMultiTexCoord1fvARB");
		pglMultiTexCoord1iARB = wglGetProcAddress("glMultiTexCoord1iARB");
		pglMultiTexCoord1ivARB = wglGetProcAddress("glMultiTexCoord1ivARB");
		pglMultiTexCoord1sARB = wglGetProcAddress("glMultiTexCoord1sARB");
		pglMultiTexCoord1svARB = wglGetProcAddress("glMultiTexCoord1svARB");
		pglMultiTexCoord2dARB = wglGetProcAddress("glMultiTexCoord2dARB");
		pglMultiTexCoord2dvARB = wglGetProcAddress("glMultiTexCoord2dvARB");
		pglMultiTexCoord2fARB = wglGetProcAddress("glMultiTexCoord2fARB");
		pglMultiTexCoord2fvARB = wglGetProcAddress("glMultiTexCoord2fvARB");
		pglMultiTexCoord2iARB = wglGetProcAddress("glMultiTexCoord2iARB");
		pglMultiTexCoord2ivARB = wglGetProcAddress("glMultiTexCoord2ivARB");
		pglMultiTexCoord2sARB = wglGetProcAddress("glMultiTexCoord2sARB");
		pglMultiTexCoord2svARB = wglGetProcAddress("glMultiTexCoord2svARB");
		pglMultiTexCoord3dARB = wglGetProcAddress("glMultiTexCoord3dARB");
		pglMultiTexCoord3dvARB = wglGetProcAddress("glMultiTexCoord3dvARB");
		pglMultiTexCoord3fARB = wglGetProcAddress("glMultiTexCoord3fARB");
		pglMultiTexCoord3fvARB = wglGetProcAddress("glMultiTexCoord3fvARB");
		pglMultiTexCoord3iARB = wglGetProcAddress("glMultiTexCoord3iARB");
		pglMultiTexCoord3ivARB = wglGetProcAddress("glMultiTexCoord3ivARB");
		pglMultiTexCoord3sARB = wglGetProcAddress("glMultiTexCoord3sARB");
		pglMultiTexCoord3svARB = wglGetProcAddress("glMultiTexCoord3svARB");
		pglMultiTexCoord4dARB = wglGetProcAddress("glMultiTexCoord4dARB");
		pglMultiTexCoord4dvARB = wglGetProcAddress("glMultiTexCoord4dvARB");
		pglMultiTexCoord4fARB = wglGetProcAddress("glMultiTexCoord4fARB");
		pglMultiTexCoord4fvARB = wglGetProcAddress("glMultiTexCoord4fvARB");
		pglMultiTexCoord4iARB = wglGetProcAddress("glMultiTexCoord4iARB");
		pglMultiTexCoord4ivARB = wglGetProcAddress("glMultiTexCoord4ivARB");
		pglMultiTexCoord4sARB = wglGetProcAddress("glMultiTexCoord4sARB");
		pglMultiTexCoord4svARB = wglGetProcAddress("glMultiTexCoord4svARB");
	}
	if (HAS_EXTENSION_L("GL_EXT_compiled_vertex_array"))
	{
		pglLockArraysEXT = wglGetProcAddress("glLockArraysEXT");
		pglUnlockArraysEXT = wglGetProcAddress("glUnlockArraysEXT");
	}
	if (HAS_EXTENSION_L("GL_EXT_cull_vertex"))
	{
		pglCullParameterdvEXT = wglGetProcAddress("glCullParameterdvEXT");
		pglCullParameterfvEXT = wglGetProcAddress("glCullParameterfvEXT");
	}
	if (HAS_EXTENSION_L("GL_WIN_swap_hint"))
	{
		pglAddSwapHintRectWIN = wglGetProcAddress("glAddSwapHintRectWIN");
	}
	if (HAS_EXTENSION_L("GL_EXT_point_parameters"))
	{
		pglPointParameterfEXT = wglGetProcAddress("glPointParameterfEXT");
		pglPointParameterfvEXT = wglGetProcAddress("glPointParameterfvEXT");
	}
	if (HAS_EXTENSION_L("GL_EXT_fog_coord"))
	{
		pglFogCoordfvEXT = wglGetProcAddress("glFogCoordfvEXT");
		pglFogCoordfEXT = wglGetProcAddress("glFogCoordfEXT");
		pglFogCoorddvEXT = wglGetProcAddress("glFogCoorddvEXT");
		pglFogCoorddEXT = wglGetProcAddress("glFogCoorddEXT");
		pglFogCoordPointerEXT = wglGetProcAddress("glFogCoordPointerEXT");
	}
	if (HAS_EXTENSION_L("GL_KTX_buffer_region"))
	{
		pglNewBufferRegion = (PFNGLNEWBUFFERREGION)wglGetProcAddress("glNewBufferRegion");
		pglDeleteBufferRegion = (PFNGLDELETEBUFFERREGION)wglGetProcAddress("glDeleteBufferRegion");
		pglReadBufferRegion = (PFNGLREADBUFFERREGION)wglGetProcAddress("glReadBufferRegion");
		pglDrawBufferRegion = (PFNGLDRAWBUFFERREGION)wglGetProcAddress("glDrawBufferRegion");
		pglBufferRegionEnabled = (PFNGLBUFFERREGIONENABLED)wglGetProcAddress("glBufferRegionEnabled");
	}
	if (HAS_EXTENSION_L("GL_ARB_texture_compression"))
	{
		pglCompressedTexImage3DARB = wglGetProcAddress("glCompressedTexImage3DARB");
		pglCompressedTexImage2DARB = (PFNGLCOMPRESSEDTEXIMAGE2DARB)wglGetProcAddress("glCompressedTexImage2DARB");
		pglCompressedTexImage1DARB = wglGetProcAddress("glCompressedTexImage1DARB");
		pglCompressedTexSubImage3DARB = wglGetProcAddress("glCompressedTexSubImage3DARB");
		pglCompressedTexSubImage2DARB = (PFNGLCOMPRESSEDTEXSUBIMAGE2DARB)wglGetProcAddress("glCompressedTexSubImage2DARB");
		pglCompressedTexSubImage1DARB = wglGetProcAddress("glCompressedTexSubImage1DARB");
		pglGetCompressedTexImageARB = wglGetProcAddress("glGetCompressedTexImageARB");
	}
	int32_t modeCount = CountVideoModes();
	bool combine = HAS_EXTENSION("GL_EXT_texture_env_combine");
	bool combine4 = HAS_EXTENSION("GL_NV_texture_env_combine4");
	bool fogCoord = HAS_EXTENSION("GL_EXT_fog_coord");
	bool multitexture = HAS_EXTENSION("GL_ARB_multitexture");
	bool dxt = HAS_EXTENSION("GL_ARB_texture_compression") && HAS_EXTENSION("GL_EXT_texture_compression_s3tc");
	GLint textureUnits = 1;
	if (multitexture)
	{
		glGetIntegerv(GL_MAX_TEXTURE_UNITS_ARB, &textureUnits);
		stageCount = textureUnits;
	}
	for (int32_t i = 0; i < modeCount; i++)
	{
		videoModes[i].supportsMultitexture = multitexture;
		videoModes[i].supportsTextureEnvCombine = combine;
		videoModes[i].supportsNvTextureEnvCombine4 = combine4;
		videoModes[i].supportsFogCoord = fogCoord;
		videoModes[i].textureStageCount = textureUnits;
		videoModes[i].supportsDxtTextures = dxt;
	}
}

