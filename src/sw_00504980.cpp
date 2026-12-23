// 0x00504980 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00504a70();
    S* fn_00504980(unsigned int);
};

S* S::fn_00504980(unsigned int p0)
{
    fn_00504a70();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
