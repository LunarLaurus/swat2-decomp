// 0x00440780 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004407a0();
    S* fn_00440780(unsigned int);
};

S* S::fn_00440780(unsigned int p0)
{
    fn_004407a0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
