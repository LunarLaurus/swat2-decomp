// 0x00413270 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00413290();
    S* fn_00413270(unsigned int);
};

S* S::fn_00413270(unsigned int p0)
{
    fn_00413290();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
