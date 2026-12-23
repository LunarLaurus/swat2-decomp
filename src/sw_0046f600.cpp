// 0x0046f600 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_005278e4();
    S* fn_0046f600(unsigned int);
};

S* S::fn_0046f600(unsigned int p0)
{
    fn_005278e4();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
