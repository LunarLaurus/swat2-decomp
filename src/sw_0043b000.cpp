// 0x0043b000 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0043b020();
    S* fn_0043b000(unsigned int);
};

S* S::fn_0043b000(unsigned int p0)
{
    fn_0043b020();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
