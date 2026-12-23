// 0x005252b0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00525350();
    S* fn_005252b0(unsigned int);
};

S* S::fn_005252b0(unsigned int p0)
{
    fn_00525350();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
