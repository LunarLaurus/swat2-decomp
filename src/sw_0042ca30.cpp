// 0x0042ca30 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0042ca50();
    S* fn_0042ca30(unsigned int);
};

S* S::fn_0042ca30(unsigned int p0)
{
    fn_0042ca50();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
