// 0x00526d00 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00526d20();
    S* fn_00526d00(unsigned int);
};

S* S::fn_00526d00(unsigned int p0)
{
    fn_00526d20();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
