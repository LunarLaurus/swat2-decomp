// 0x00417ca0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00417cc0();
    S* fn_00417ca0(unsigned int);
};

S* S::fn_00417ca0(unsigned int p0)
{
    fn_00417cc0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
