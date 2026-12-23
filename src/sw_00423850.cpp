// 0x00423850 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00423870();
    S* fn_00423850(unsigned int);
};

S* S::fn_00423850(unsigned int p0)
{
    fn_00423870();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
