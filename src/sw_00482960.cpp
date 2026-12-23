// 0x00482960 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00482990();
    S* fn_00482960(unsigned int);
};

S* S::fn_00482960(unsigned int p0)
{
    fn_00482990();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
