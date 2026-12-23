// 0x0046f7d0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0046f810();
    S* fn_0046f7d0(unsigned int);
};

S* S::fn_0046f7d0(unsigned int p0)
{
    fn_0046f810();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
