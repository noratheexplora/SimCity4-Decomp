// The null Direct3D device of the Direct3D 7 driver (vtable 0x00AC4F58): see
// w11_nulldev.cpp for the methods; this file has its factory (the constructor
// stores the vtable and a zero reference count).
typedef unsigned int uint32_t;

namespace nSGLDX7
{

class cNullDevice7
{
public:
	cNullDevice7() : refCount(0) {}
	virtual long __stdcall QueryInterface(const void *iid, void **out);
	virtual uint32_t __stdcall AddRef();
	virtual uint32_t __stdcall Release();
	virtual long __stdcall GetCaps(uint32_t);
	virtual long __stdcall EnumTextureFormats(uint32_t, uint32_t);
	virtual long __stdcall BeginScene();
	virtual long __stdcall EndScene();
	virtual long __stdcall GetDirect3D(uint32_t);
	virtual long __stdcall SetRenderTarget(uint32_t, uint32_t);
	virtual long __stdcall GetRenderTarget(uint32_t);
	virtual long __stdcall Clear(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
	virtual long __stdcall SetTransform(uint32_t, uint32_t);
	virtual long __stdcall GetTransform(uint32_t, uint32_t);
	virtual long __stdcall SetViewport(uint32_t);
	virtual long __stdcall MultiplyTransform(uint32_t, uint32_t);
	virtual long __stdcall GetViewport(uint32_t);
	virtual long __stdcall SetMaterial(uint32_t);
	virtual long __stdcall GetMaterial(uint32_t);
	virtual long __stdcall SetLight(uint32_t, uint32_t);
	virtual long __stdcall GetLight(uint32_t, uint32_t);
	virtual long __stdcall SetRenderState(uint32_t, uint32_t);
	virtual long __stdcall GetRenderState(uint32_t, uint32_t);
	virtual long __stdcall BeginStateBlock();
	virtual long __stdcall EndStateBlock(uint32_t);
	virtual long __stdcall PreLoad(uint32_t);
	virtual long __stdcall DrawPrimitive(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
	virtual long __stdcall DrawIndexedPrimitive(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
	virtual long __stdcall SetClipStatus(uint32_t);
	virtual long __stdcall GetClipStatus(uint32_t);
	virtual long __stdcall DrawPrimitiveStrided(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
	virtual long __stdcall DrawIndexedPrimitiveStrided(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
	virtual long __stdcall DrawPrimitiveVB(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
	virtual long __stdcall DrawIndexedPrimitiveVB(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
	virtual long __stdcall ComputeSphereVisibility(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
	virtual long __stdcall GetTexture(uint32_t, uint32_t);
	virtual long __stdcall SetTexture(uint32_t, uint32_t);
	virtual long __stdcall GetTextureStageState(uint32_t, uint32_t, uint32_t);
	virtual long __stdcall SetTextureStageState(uint32_t, uint32_t, uint32_t);
	virtual long __stdcall ValidateDevice(uint32_t);
	virtual long __stdcall ApplyStateBlock(uint32_t);
	virtual long __stdcall CaptureStateBlock(uint32_t);
	virtual long __stdcall DeleteStateBlock(uint32_t);
	virtual long __stdcall CreateStateBlock(uint32_t, uint32_t);
	virtual long __stdcall Load(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
	virtual long __stdcall LightEnable(uint32_t, uint32_t);
	virtual long __stdcall GetLightEnable(uint32_t, uint32_t);
	virtual long __stdcall SetClipPlane(uint32_t, uint32_t);
	virtual long __stdcall GetClipPlane(uint32_t, uint32_t);
	virtual long __stdcall GetInfo(uint32_t, uint32_t, uint32_t);
private:
	int refCount;
};

#pragma code_seg(".text$0088B440")
cNullDevice7 *CreateNullDevice()
{
	return new cNullDevice7;
}

}  // namespace nSGLDX7
#pragma code_seg()
