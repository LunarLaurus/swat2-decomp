// 0x00479450 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00479480();
    S* fn_00479450(unsigned int);
};

S* S::fn_00479450(unsigned int p0)
{
    fn_00479480();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
