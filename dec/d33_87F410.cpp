// coordinate sources 0x10-0x17 are generated from the eye planes
// NEAR MISS (0x0087CFC0): the original keeps the argument in esi and stores it
// after the mask; this version loads it into eax and stores first.
void cGDriver::TexStageCoord(uint32_t gdTexCoordSource)
{
	stages[currentStage].coordSource = gdTexCoordSource;
	switch (gdTexCoordSource & ~7)
	{
	case 0:
		glDisable(GL_TEXTURE_GEN_S);
		glDisable(GL_TEXTURE_GEN_T);
		break;
	case 0x10:
		glEnable(GL_TEXTURE_GEN_S);
		glEnable(GL_TEXTURE_GEN_T);
		glTexGenfv(GL_S, GL_EYE_PLANE, kEyePlaneS);
		glTexGenfv(GL_T, GL_EYE_PLANE, kEyePlaneT);
		glTexGeni(GL_S, GL_TEXTURE_GEN_MODE, GL_EYE_LINEAR);
		glTexGeni(GL_T, GL_TEXTURE_GEN_MODE, GL_EYE_LINEAR);
		break;
	default:
		glDisable(GL_TEXTURE_GEN_S);
		glDisable(GL_TEXTURE_GEN_T);
		break;
	}
}

// NEAR MISS (0x0087DAB0): the original computes right/bottom with lea into
// esi/edi first, then copies the out pointer into ebx and stores all four;
// tried direct stores, named locals, an inline Set(), a struct temp/ctor.
void cGDriver::GetViewport(int32_t rect[4])
{
	GLint viewport[4];
	glGetIntegerv(GL_VIEWPORT, viewport);
	rect[0] = viewport[0];
	rect[1] = viewport[1];
	rect[2] = viewport[0] + viewport[2];
	rect[3] = viewport[1] + viewport[3];
}

// NEAR MISS (0x0087C1B0): the original reads the red byte back from the
// spilled colour with movzx byte [esp+0x12] and keeps the pointer in ecx;
// cl here re-loads the dword and shifts (tried a byte cast and a union).
void cGDriver::SwapVertexColors(int32_t first, int32_t count)
{
	if (vertexData == NULL || VertexFormatNumElements(vertexFormat, 5) == 0)
		return;
	uint8_t *p = vertexStride * first + (uint8_t)VertexFormatElementOffset(vertexFormat, 5, 0) + vertexData;
	for (int32_t i = 0; i < count; i++)
	{
		union
		{
			uint32_t argb;
			uint8_t bytes[4];
		} c;
		c.argb = *(uint32_t *)p;
		*(uint32_t *)p = c.bytes[2] | (c.bytes[0] << 16) | (c.argb & 0xFF00FF00);
		p += vertexStride;
	}
}


// NEAR MISS (0x0087DB00): the original saves both esi and edi up front and
// keeps this in edi, the index in esi; tried if/else both ways and an early
// return.
void cGDriver::GetVideoModeInfo(uint32_t index, sGDMode &out)
{
	if (index >= CountVideoModes())
	{
		pendingError = GL_INVALID_VALUE;
		return;
	}
	out = videoModes[index];
}


static inline bool IsDXT1(GLenum format)
{
	return (GLint)format <= 0x83F1;
}

// (S3TC data goes through GL_ARB_texture_compression; a level is replaced
// whole when the rectangle covers it, else updated in place)
// NEAR MISS (0x0087C870, 5 bytes short): the original materialises the DXT1
// test with setle before the block count and turns it into 8/16 with
// sete+lea; tried a named bool, an inline helper, a blockSize local,
// separate block counts and 8 + 8 * !dxt1.
void cGDriver::LoadTextureLevel(uint32_t texture, int32_t level, uint32_t x, uint32_t y, uint32_t width, uint32_t height, uint32_t format, uint32_t type, uint32_t stride, const void *pixels)
{
	GLenum glFormat = kTexFormat[format];
	GLenum glType = kType[type];
	glGetError();
	glBindTexture(GL_TEXTURE_2D, texture);
	glGetError();
	GLint levelWidth;
	glGetTexLevelParameteriv(GL_TEXTURE_2D, level, GL_TEXTURE_WIDTH, &levelWidth);
	if (glGetError() != 0 || levelWidth == 0)
		return;
	GLint levelHeight;
	GLint internalFormat;
	glGetTexLevelParameteriv(GL_TEXTURE_2D, level, GL_TEXTURE_HEIGHT, &levelHeight);
	glGetTexLevelParameteriv(GL_TEXTURE_2D, level, GL_TEXTURE_INTERNAL_FORMAT, &internalFormat);
	if ((GLint)glFormat >= 0x83F0 && (GLint)glFormat <= 0x83F3)
	{
		GLsizei size = ((width + 3) >> 2) * ((height + 3) >> 2) * (IsDXT1(glFormat) ? 8 : 16);
		if (x == 0 && y == 0 && width == (uint32_t)levelWidth && height == (uint32_t)levelHeight)
			pglCompressedTexImage2DARB(GL_TEXTURE_2D, level, glFormat, width, height, 0, size, pixels);
		else
			pglCompressedTexSubImage2DARB(GL_TEXTURE_2D, level, x, y, width, height, glFormat, size, pixels);
	}
	else
	{
		glPixelStorei(GL_UNPACK_ROW_LENGTH, stride);
		if (x == 0 && y == 0 && width == (uint32_t)levelWidth && height == (uint32_t)levelHeight)
			glTexImage2D(GL_TEXTURE_2D, level, internalFormat, width, height, 0, glFormat, glType, pixels);
		else
			glTexSubImage2D(GL_TEXTURE_2D, level, x, y, width, height, glFormat, glType, pixels);
	}
}


// NEAR MISS (0x0087FBD0 AttachWindow): the original keeps -1 in ebx for both
// compares and the final store (and the context in ebp); cl here reuses the
// mode index register once it knows it is -1. InitPixelFormat (0x0087EE80,
// custom convention: window in edi) and ReleaseContext (0x0087EFD0, driver in
// ecx; inlined here) both match but depend on this caller being in the file.
// PreCreateWindow (0x0087F0E0): the original loads/ors/stores cs.style through
// a register; cl emits or [mem], imm.
#pragma code_seg(".text$0087F410")
bool cGDriver::Init()
{
	if (modeCount != 0)
		goto done;
	pendingError = 0;
	hasPendingError = true;
	vertexFormat = 0;
	vertexStride = 0;
	vertexData = NULL;
	colorArrayEnabled = false;
	stageCount = 1;
	for (int n = 0; n < 8; n++)
	{
		stages[n].coordSource = 0;
		stages[n].arrayEnabled = false;
	}
	mode.index = (uint32_t)-1;
	unknownBC = false;
	uint32_t fullCount = 0;
	uint32_t windowedCount = 0;
	modeCount = 0;
	DEVMODEA current;
	EnumDisplaySettingsA(NULL, ENUM_CURRENT_SETTINGS, &current);
	if (current.dmBitsPerPel < 15)
		goto done;
	uint32_t depth = current.dmBitsPerPel > 16 ? 32 : 16;
	uint32_t alphaMask = current.dmBitsPerPel > 16 ? 0xFF000000 : 1;
	uint32_t redMask = current.dmBitsPerPel > 16 ? 0x00FF0000 : 0xF800;
	uint32_t greenMask = current.dmBitsPerPel > 16 ? 0x0000FF00 : 0x07C0;
	uint32_t blueMask = current.dmBitsPerPel > 16 ? 0x000000FF : 0x003E;
	DEVMODEA dm;
	dm.dmSize = sizeof(dm);
	dm.dmDriverExtra = 0;
	DWORD i = 0;
	while (EnumDisplaySettingsA(NULL, i, &dm))
	{
		if (dm.dmBitsPerPel == current.dmBitsPerPel)
		{
			fullCount++;
			if (dm.dmPelsWidth < current.dmPelsWidth && dm.dmPelsHeight < current.dmPelsHeight)
				windowedCount++;
		}
		i++;
	}
	sGDMode *modes = (sGDMode *)operator new((fullCount + windowedCount) * sizeof(sGDMode));
	modeCount = 0;
	i = 0;
	while (EnumDisplaySettingsA(NULL, i, &dm))
	{
		if (dm.dmBitsPerPel == current.dmBitsPerPel)
		{
			for (uint32_t j = 0; j < modeCount; j++)
				if (dm.dmPelsWidth == modes[j].width && dm.dmPelsHeight == modes[j].height)
					goto next;
			{
				modes[modeCount].index = modeCount;
				modes[modeCount].width = dm.dmPelsWidth;
				modes[modeCount].height = dm.dmPelsHeight;
				modes[modeCount].depth = depth;
				modes[modeCount].alphaColorMask = alphaMask;
				modes[modeCount].redColorMask = redMask;
				modes[modeCount].greenColorMask = greenMask;
				modes[modeCount].blueColorMask = blueMask;
				modes[modeCount].isFullscreen = true;
				modes[modeCount].supportsStencilBuffer = true;
				modes[modeCount].doubleBuffered = true;
				modes[modeCount].textureStageCount = 1;
				modes[modeCount].supportsDxtTextures = false;
				modes[modeCount].unknown2D = 0;
				modes[modeCount].unknown2E = 0;
				modes[modeCount].unknown2F = true;
				modes[modeCount].unknown30 = true;
				modeCount++;
				if (dm.dmPelsWidth < current.dmPelsWidth && dm.dmPelsHeight < current.dmPelsHeight)
				{
					modes[modeCount].index = modeCount;
					modes[modeCount].width = dm.dmPelsWidth;
					modes[modeCount].height = dm.dmPelsHeight;
					modes[modeCount].depth = depth;
					modes[modeCount].alphaColorMask = alphaMask;
					modes[modeCount].redColorMask = redMask;
					modes[modeCount].greenColorMask = greenMask;
					modes[modeCount].blueColorMask = blueMask;
					modes[modeCount].isFullscreen = false;
					modes[modeCount].supportsStencilBuffer = true;
					modes[modeCount].doubleBuffered = true;
					modes[modeCount].textureStageCount = 1;
					modes[modeCount].supportsDxtTextures = false;
					modes[modeCount].unknown2D = 0;
					modes[modeCount].unknown2E = 0;
					modes[modeCount].unknown2F = true;
					modes[modeCount].unknown30 = true;
					modeCount++;
				}
			}
		}
	next:
		i++;
	}
	uint32_t newSize = modeCount;
	sGDMode empty;
	memset(&empty, 0, sizeof(empty));
	if (newSize < videoModes.size())
		videoModes.erase(videoModes.begin() + newSize, videoModes.end());
	else
		videoModes.insert(videoModes.end(), newSize - videoModes.size(), empty);
	for (uint32_t k = 0; k < modeCount; k++)
		videoModes[k] = modes[k];
	operator delete(modes);
	HINSTANCE instance = GetModuleHandleA(NULL);
	WNDCLASSA wc;
	if (GetClassInfoA(instance, gWindowClassName, &wc))
		pendingError = GL_OUT_OF_MEMORY;
	else
	{
		wc.style = CS_OWNDC | CS_HREDRAW | CS_VREDRAW;
		wc.lpfnWndProc = WindowProc;
		wc.cbClsExtra = 0;
		wc.cbWndExtra = 0;
		wc.hInstance = instance;
		wc.hIcon = NULL;
		wc.hCursor = LoadCursorA(NULL, IDC_ARROW);
		wc.hbrBackground = NULL;
		wc.lpszMenuName = NULL;
		wc.lpszClassName = gWindowClassName;
		if (!RegisterClassA(&wc))
		{
			modeCount = 0;
			pendingError = GL_OUT_OF_MEMORY;
		}
	}
done:
	;
}

#pragma code_seg()
