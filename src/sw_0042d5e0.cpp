// 0x0042d5e0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0042d600();
    S* fn_0042d5e0(unsigned int);
};

S* S::fn_0042d5e0(unsigned int p0)
{
    fn_0042d600();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
