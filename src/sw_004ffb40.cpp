// 0x004ffb40 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004ffb60();
    S* fn_004ffb40(unsigned int);
};

S* S::fn_004ffb40(unsigned int p0)
{
    fn_004ffb60();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
