// flags: o1
// cHtmlParserView state D (0x8FF82E): creates a 0x1C item, runs the end-tag helper
// with two string literals and hands the item to the sink's Add (slot 1).
struct cHtmlItem;
class cHtmlSink
{
public:
	virtual ~cHtmlSink();
	virtual void Add(cHtmlItem *item);
};
struct cHtmlItem1D { char b[0x1c]; cHtmlItem1D(); };   // ctor 0x008FE63A (defined in HtmlItemCtors)

class cHtmlParserView
{
public:
	bool StateD(int arg);     // 0x008FF82E
	void EndTagX(const char *a, const char *b);   // 0x008FF7FD
};

#pragma code_seg(".text$008FF82E")
bool cHtmlParserView::StateD(int arg)
{
	cHtmlItem1D *item = new cHtmlItem1D;
	EndTagX((const char *)0x00ACD900, (const char *)0x00ACD90C);
	((cHtmlSink *)arg)->Add((cHtmlItem *)item);
	return true;
}
#pragma code_seg()
