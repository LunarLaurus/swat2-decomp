// 0x00439030 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00439050();
    S* fn_00439030(unsigned int);
};

S* S::fn_00439030(unsigned int p0)
{
    fn_00439050();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
