// 0x004cc560 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0045ded0();
    S* fn_004cc560(unsigned int);
};

S* S::fn_004cc560(unsigned int p0)
{
    fn_0045ded0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
