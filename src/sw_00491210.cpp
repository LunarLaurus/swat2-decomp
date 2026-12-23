// 0x00491210 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00491230();
    S* fn_00491210(unsigned int);
};

S* S::fn_00491210(unsigned int p0)
{
    fn_00491230();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
