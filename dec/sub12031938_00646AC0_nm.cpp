//@@block 00646AC0
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct F5Pt { int x, z; };
typedef std::vector<F5Pt> F5Vec;
struct F5Pre {
    V16 V1 V1 virtual void Draw(const F5Pt *, const F5Pt *, bool, int); virtual void Clear(int, bool, int, int); V1 V1 virtual void SetPath(const F5Vec *);
    V1 virtual void Commit(int);
};
struct F5Cur { V4 V4 V1 V1 V1 virtual void Set(int, int, int, int, int); };
struct F5App { V16 V1 V1 V1 virtual void Refresh(); };
extern int DAT_00aa9014[];
extern int DAT_00aa907c[];
bool __cdecl SameDir_7aa8e0(const F5Pt *, const F5Pt *);
unsigned __cdecl GetTicks_932a45();
F5App *__cdecl GetApp_913c46();
struct F5Ui {
    char pad0[0x14]; F5Pre *m_14; F5Cur *m_18; int m_1c; unsigned m_20; char pad1[2]; bool m_26; char pad2[3]; bool m_2a; bool m_2b;
    float m_2c; int m_30; int m_34; int m_38; F5Pt m_3c; F5Vec m_44;
    char pad3[0x80 - 0x50]; int m_80; char pad4[0xd4 - 0x84]; unsigned m_d4;
    bool Anchor(int, int, F5Pt *, int *, int, int, float, float);
    bool UpdatePreview();
    bool Lies(const F5Pt *, const F5Pt *, const F5Pt *);
    void Finish(const F5Pt *);
    bool OnMouseMove(int x, int z, int key);
};
#pragma code_seg(".text$00646AC0")
bool F5Ui::OnMouseMove(int x, int z, int key)
{
    __declspec(align(8)) F5Pt pos;
    if (!m_1c)
        return false;
    if (!m_26)
        return false;
    if (Anchor(x, z, &pos, &m_30, 1, m_30, m_2c - 50.0f, m_2c + 50.0f) && (pos.x != m_34 || pos.z != m_38)) {
        m_34 = pos.x;
        m_38 = pos.z;
        int lx = m_44.back().x;
        int lz = m_44.back().z;
        bool ok = UpdatePreview();
        if (m_2a) {
            if (!ok) {
                m_44.front() = m_3c;
                m_44.back().x = lx;
                m_44.back().z = lz;
                m_14->SetPath(&m_44);
                m_14->Clear(0, m_2b, 0, m_80);
                F5Pt s0 = pos;
                F5Pt s1;
                s1.x = lx;
                s1.z = lz;
                m_14->Draw(&s1, &s0, m_2b, m_80);
                m_14->Commit(0);
            }
            int n = m_44.size();
            if (n > 2 && SameDir_7aa8e0(&pos, &m_44[n - 2])) {
                for (int i = 0; i <= n - 3; i++) {
                    if (Lies(&pos, &m_44[i], &m_44[i + 1])) {
                        for (int k = i + 1; k < n; k++)
                            m_44.pop_back();
                        m_44.push_back(pos);
                        m_14->SetPath(&m_44);
                        break;
                    }
                }
            }
            unsigned now = GetTicks_932a45();
            if (now >= m_d4 + m_20)
                Finish(&m_44.back());
            else if (now < m_20)
                m_20 = 0;
        }
        if (m_18) {
            int cur = (ok ? DAT_00aa9014 : DAT_00aa907c)[m_80];
            if (cur)
                m_18->Set(1, cur, 0, 0, 0);
        }
        GetApp_913c46()->Refresh();
    }
    return true;
}
#pragma code_seg()
// submitted: wave19-a; model claude-opus-5-5
// improves: 00646AC0
