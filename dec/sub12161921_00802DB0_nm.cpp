#include <vector>
struct V3 { float x, y, z;
  V3() {}
  V3(float a, float b, float c) : x(a), y(b), z(c) {}
  V3 operator+(const V3& o) const { return V3(x + o.x, y + o.y, z + o.z); }
  V3 operator*(float f) const { return V3(x * f, y * f, z * f); }
  float Dot(const V3& o) const { return x * o.x + y * o.y + z * o.z; }
};
struct SM_Box { V3 mn; V3 mx; };
struct SM_Mesh { char pad_0x0[0x14]; SM_Box box; };
struct SM_Model {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual unsigned Count(); virtual SM_Mesh** Get(unsigned i);
};
struct SM_Proc {
    int pad_0x0; SM_Model* model; char pad_0x8[0x30 - 8]; std::vector<unsigned long> order;
    void SortMeshes(const V3& dir);
};
#pragma code_seg(".text$00802DB0")
void SM_Proc::SortMeshes(const V3& dir)
{
    if (!model) return;
    std::vector<float> depths;
    order.clear();
    for (unsigned long i = 0; i < model->Count(); ++i)
    {
        SM_Box* b = &(*model->Get(i))->box;
        V3 c = (b->mn + b->mx) * 0.5f;
        float d = c.Dot(dir);
        unsigned n = depths.size();
        int k;
        for (k = 0; k < n && d < depths[k]; ++k) {}
        depths.insert(depths.begin() + k, d);
        order.insert(order.begin() + k, i);
    }
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00802DB0
