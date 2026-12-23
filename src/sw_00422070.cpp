// 0x00422070 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00422090();
    S* fn_00422070(unsigned int);
};

S* S::fn_00422070(unsigned int p0)
{
    fn_00422090();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
