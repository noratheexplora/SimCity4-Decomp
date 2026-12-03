// flags: o1
// cHtmlParserView::Assign (0x8FE6E2): builds a 0x58-byte item from the view's
// members at +0x130/+0x158 and the first argument, then hands it to the sink.
class cHtmlParserView;
struct cHtmlItem;
class cHtmlSink
{
public:
	virtual ~cHtmlSink();
	virtual void Add(cHtmlItem *item);
};

struct cHtmlItem58
{
	char b[0x58];
	cHtmlItem58(cHtmlParserView *view, void *arg, void *ref130, void *val158);   // 0x00908CA6
};

class cHtmlParserView
{
public:
	void Assign(void *dst, cHtmlItem *sink);   // 0x008FE6E2
	char pad0[0x130];
	void *f130;
	char pad1[0x158 - 0x134];
	void *f158;
};

#pragma code_seg(".text$008FE6E2")
void cHtmlParserView::Assign(void *dst, cHtmlItem *sink)
{
	cHtmlItem58 *item = new cHtmlItem58(this, dst, &f130, f158);
	((cHtmlSink *)sink)->Add((cHtmlItem *)item);
}
#pragma code_seg()
