// 0x004b8c90 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004b8cb0();
    S* fn_004b8c90(unsigned int);
};

S* S::fn_004b8c90(unsigned int p0)
{
    fn_004b8cb0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
