// 0x00432790 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_004327b0();
    S* fn_00432790(unsigned int);
};

S* S::fn_00432790(unsigned int p0)
{
    fn_004327b0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
