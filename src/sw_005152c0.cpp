// 0x005152c0 MATCH flags=/O2 size=37
struct C0052764a
{
    int fn_0052764a(int, int);
};

struct C00527656
{
    int fn_00527656(int);
};


struct Self005152c0
{
    void fn_005152c0(int a0);
};

void Self005152c0::fn_005152c0(int a0)
{
    int t1 = ((C0052764a*)((int)this + 420))->fn_0052764a(a0, 0);
    if (t1) {
    ((C00527656*)((int)this + 420))->fn_00527656(t1);
    }
}
