// 0x00451e20 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00527b5a();
    S* fn_00451e20(unsigned int);
};

S* S::fn_00451e20(unsigned int p0)
{
    fn_00527b5a();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
