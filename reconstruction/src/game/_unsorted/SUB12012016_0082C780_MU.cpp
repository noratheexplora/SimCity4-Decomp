#include <vector>
struct cS3DVector3_0082C780 { float x, y, z; };
struct G145I_0082C780_0082C780 { virtual void v0_0082C780(); virtual void v1_0082C780(); virtual void v2_0082C780(); virtual void v3(); virtual void v4(); virtual void v5_0082C780(); virtual void Set(const cS3DVector3_0082C780 *p); };
struct State { int a, b; cS3DVector3_0082C780 v; float w; };
struct G145_0082C780_0082C780 {
    char pad[0x28];
    G145I_0082C780_0082C780 *target;
    State cur;
    char pad2[0x7c - 0x44];
    std::vector<State> stack;
    void Pop();
};
#pragma code_seg(".text$0082C780")
void G145_0082C780_0082C780::Pop()
{
    if (!stack.empty()) {
        cur = stack.back();
        stack.pop_back();
        target->Set(&cur.v);
    }
}
#pragma code_seg()
// submitted: wave9-d; model claude-opus-5-5
