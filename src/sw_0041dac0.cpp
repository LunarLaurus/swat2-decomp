// 0x0041dac0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0041dae0();
    S* fn_0041dac0(unsigned int);
};

S* S::fn_0041dac0(unsigned int p0)
{
    fn_0041dae0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
