// 0x004eb750 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004eb770();
    S* fn_004eb750(unsigned int);
};

S* S::fn_004eb750(unsigned int p0)
{
    fn_004eb770();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
