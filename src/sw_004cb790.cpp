// 0x004cb790 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004cb7b0();
    S* fn_004cb790(unsigned int);
};

S* S::fn_004cb790(unsigned int p0)
{
    fn_004cb7b0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
