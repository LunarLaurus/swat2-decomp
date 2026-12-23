// 0x00428600 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00428620();
    S* fn_00428600(unsigned int);
};

S* S::fn_00428600(unsigned int p0)
{
    fn_00428620();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
