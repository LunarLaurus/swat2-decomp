// 0x00442670 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00442790();
    S* fn_00442670(unsigned int);
};

S* S::fn_00442670(unsigned int p0)
{
    fn_00442790();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
