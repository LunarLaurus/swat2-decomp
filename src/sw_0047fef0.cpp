// 0x0047fef0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00527d5e();
    S* fn_0047fef0(unsigned int);
};

S* S::fn_0047fef0(unsigned int p0)
{
    fn_00527d5e();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
