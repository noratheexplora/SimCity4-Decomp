#include <vector>
struct CamP_00587F30 { std::vector<float> v; int m0c_00587F30; int m10_00587F30; float m14_00587F30; float m18_00587F30; CamP_00587F30(); };
#pragma code_seg(".text$00587F30")
CamP_00587F30::CamP_00587F30() : m0c_00587F30(0), m10_00587F30(0), m14_00587F30(4.0f), m18_00587F30(7.0f)
{
    v.push_back(2500.0f);
    v.push_back(1250.0f);
    v.push_back(625.0f);
    v.push_back(312.0f);
    v.push_back(156.0f);
}
#pragma code_seg()
