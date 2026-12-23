// 0x00502150 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00502170();
    S* fn_00502150(unsigned int);
};

S* S::fn_00502150(unsigned int p0)
{
    fn_00502170();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
