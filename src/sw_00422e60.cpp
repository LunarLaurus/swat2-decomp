// 0x00422e60 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00422e80();
    S* fn_00422e60(unsigned int);
};

S* S::fn_00422e60(unsigned int p0)
{
    fn_00422e80();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
