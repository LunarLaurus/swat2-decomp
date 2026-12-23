// 0x0041bf20 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0041bf40();
    S* fn_0041bf20(unsigned int);
};

S* S::fn_0041bf20(unsigned int p0)
{
    fn_0041bf40();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
