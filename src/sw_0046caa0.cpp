// 0x0046caa0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0046cb70();
    S* fn_0046caa0(unsigned int);
};

S* S::fn_0046caa0(unsigned int p0)
{
    fn_0046cb70();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
