// 0x0044dc20 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0044dc40();
    S* fn_0044dc20(unsigned int);
};

S* S::fn_0044dc20(unsigned int p0)
{
    fn_0044dc40();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
