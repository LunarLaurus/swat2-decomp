// 0x00524530 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00524550();
    S* fn_00524530(unsigned int);
};

S* S::fn_00524530(unsigned int p0)
{
    fn_00524550();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
