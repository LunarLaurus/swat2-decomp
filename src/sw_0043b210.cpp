// 0x0043b210 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0043b230();
    S* fn_0043b210(unsigned int);
};

S* S::fn_0043b210(unsigned int p0)
{
    fn_0043b230();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
