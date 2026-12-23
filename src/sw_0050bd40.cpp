// 0x0050bd40 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0050bd60();
    S* fn_0050bd40(unsigned int);
};

S* S::fn_0050bd40(unsigned int p0)
{
    fn_0050bd60();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
