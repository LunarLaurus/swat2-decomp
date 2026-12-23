// 0x0041ba60 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0041ba80();
    S* fn_0041ba60(unsigned int);
};

S* S::fn_0041ba60(unsigned int p0)
{
    fn_0041ba80();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
