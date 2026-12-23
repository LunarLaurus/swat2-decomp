// 0x00489800 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_00489820();
    S* fn_00489800(unsigned int);
};

S* S::fn_00489800(unsigned int p0)
{
    fn_00489820();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
