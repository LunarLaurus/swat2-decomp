// 0x0045deb0 MATCH flags=/O2 size=30
extern void fn_005273d0(void*);

struct S
{
    void fn_0045dda0();
    S* fn_0045deb0(unsigned int);
};

S* S::fn_0045deb0(unsigned int p0)
{
    fn_0045dda0();
    if (p0 & 1)
        fn_005273d0(this);
    return this;
}
