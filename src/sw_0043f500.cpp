// 0x0043f500 MATCH flags=/O2 size=35
struct C005278a2
{
    int fn_005278a2(int);
};

int fn_005278a8();
extern "C" __declspec(dllimport) int __stdcall CreateSolidBrush(int);

struct Self0043f500
{
    int fn_0043f500();
};

int Self0043f500::fn_0043f500()
{
    fn_005278a8();
    int t2 = CreateSolidBrush(46120895);
    ((C005278a2*)((int)this + 96))->fn_005278a2(t2);
    return 1;
}
