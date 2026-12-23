// 0x004911a0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_005279f2();
    S* fn_004911a0(unsigned int);
};

S* S::fn_004911a0(unsigned int p0)
{
    fn_005279f2();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
