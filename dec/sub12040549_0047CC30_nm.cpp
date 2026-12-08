//@@block 0047CC30
#include <string>
#include <vector>
#include <algorithm>
class __declspec(novtable) cIGZString_47CC30 { public: virtual bool QueryInterface(unsigned riid, void **pp) = 0; };
class cRZString_47CC30 : public cIGZString_47CC30, public std::string {
public:
    cRZString_47CC30() : rc(0) {}
    virtual ~cRZString_47CC30() {}
    virtual bool QueryInterface(unsigned riid, void **pp);
    void Sprintf(const char *fmt, ...);
    unsigned rc;
};
struct Row_47CC30 { int a, b; };
struct IList_47CC30 {
    virtual void v00(); virtual void v01(); virtual void Release(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d();
    virtual void SetColumns(int, int, int); // 0x78
    virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void GetSelected(Row_47CC30 *, int *); // 0xa4
    virtual void v2a(); virtual void v2b();
    virtual void Select(int, int, int); // 0xb0
    virtual void v2d();
    virtual void Clear(); // 0xb8
    virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d(); virtual void v6e();
    virtual void GetCellText(int, int, cRZString_47CC30 *); // 0x1bc
    virtual void SetCellText(int, int, const char *, int, int, int); // 0x1c0
    virtual void v71();
    virtual void SetCellValue(int, int, unsigned long, int); // 0x1c8
    virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b(); virtual void v7c(); virtual void v7d(); virtual void v7e(); virtual void v7f();
    virtual void v80(); virtual void v81(); virtual void v82();
    virtual void Sort(int, int, int, int); // 0x20c
};
struct Proc_47CC30 { char x[0x9c]; };
struct IWin_47CC30 {
    virtual void v00(); virtual void v01(); virtual void Release(); virtual void v03();
    virtual void v04(); virtual void Destroy(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual bool GetChildAs(unsigned long, unsigned long, void *); // 0x90
    virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73();
    virtual void AddProc(Proc_47CC30 *); // 0x1d0
    virtual void RemoveProc(const Proc_47CC30 &); // 0x1d4
};
struct IWM_47CC30 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void EndModal(IWin_47CC30 *); // 0x18
    virtual void v7(); virtual void v8(); virtual void v9();
    virtual void BeginModal(IWin_47CC30 *, int); // 0x28
};
struct cSC4WinLotConfigurationEditor_47CC30;
struct IM4_47CC30 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void PopModal(cSC4WinLotConfigurationEditor_47CC30 *); // 0x94
    virtual void v26(); virtual void v27(); virtual void v28();
    virtual unsigned long DoModal(IWin_47CC30 *); // 0xa4
};
struct Key_47CC30 { unsigned long a, b, c; };
extern IWM_47CC30 *gWM_47CC30;
extern int gWinParent_47CC30;
IWin_47CC30 *__cdecl LoadWindow_47CC30(Key_47CC30 *, int, unsigned long);
unsigned long __cdecl HexToUInt_47CC30(const char *);
struct EdBase_47CC30 { int p0; IM4_47CC30 *m4; char p1[0x120]; };
struct cSC4WinLotConfigurationEditor_47CC30 : EdBase_47CC30, Proc_47CC30 {
    std::vector<unsigned long> mTextures;
    unsigned long *mFlags;
    bool DoSelectTexturesUI(std::vector<unsigned long> *out, std::vector<unsigned long> *cur, int a3);
};
#pragma code_seg(".text$0047CC30")
bool cSC4WinLotConfigurationEditor_47CC30::DoSelectTexturesUI(std::vector<unsigned long> *out, std::vector<unsigned long> *cur, int a3)
{
    bool result = false;
    Key_47CC30 k;
    k.a = 0;
    k.b = 0x96a006b0;
    k.c = 0x6987b3f7;
    IWin_47CC30 *win = LoadWindow_47CC30(&k, gWinParent_47CC30, 0x6987b3f8);
    if (win)
    {
        IList_47CC30 *list;
        if (win->GetChildAs(0x6987b3f9, 0xdaa6b9be, &list))
        {
            int row = 0;
            list->SetColumns(2, 0x20, 0);
            list->Clear();
            if (!mTextures.empty())
            {
                for (unsigned i = 0; i < mTextures.size(); i++)
                {
                    unsigned long id = mTextures[i];
                    cRZString_47CC30 s;
                    s.Sprintf("0x%08x", id);
                    list->SetCellText(0, row, s.data(), s.size(), 1, 0);
                    list->SetCellValue(1, row, mFlags[row], 1);
                    if (cur)
                    {
                        unsigned long v = id;
                        if (std::find(cur->begin(), cur->end(), v) != cur->end())
                            list->Select(0, row, 1);
                    }
                    row++;
                }
            }
            list->Sort(0, 0, 1, a3);
            win->AddProc(this);
            gWM_47CC30->BeginModal(win, 1);
            unsigned long r = m4->DoModal(win);
            gWM_47CC30->EndModal(win);
            m4->PopModal(this);
            win->RemoveProc(*this);
            if (r == 0x42b7c356)
            {
                Row_47CC30 rows[0x20];
                int cnt = 0x20;
                result = true;
                list->GetSelected(rows, &cnt);
                for (int j = 0; j < cnt; j++)
                {
                    cRZString_47CC30 s;
                    list->GetCellText(0, rows[j].b, &s);
                    unsigned long id = HexToUInt_47CC30(s.c_str());
                    if (id)
                        out->push_back(id);
                }
            }
            list->Release();
        }
        win->Destroy();
        win->Release();
    }
    return result;
}
#pragma code_seg()
// submitted: wave26-b; model claude-opus-5-5
// improves: 0047CC30
