// 0x0043b370 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0043b390();
    S* fn_0043b370(unsigned int);
};

S* S::fn_0043b370(unsigned int p0)
{
    fn_0043b390();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
