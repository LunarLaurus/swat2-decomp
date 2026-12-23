// 0x0043b4d0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0043b4f0();
    S* fn_0043b4d0(unsigned int);
};

S* S::fn_0043b4d0(unsigned int p0)
{
    fn_0043b4f0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
